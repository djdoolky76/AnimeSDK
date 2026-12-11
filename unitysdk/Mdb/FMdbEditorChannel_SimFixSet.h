#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_FMDBEDITORCHANNEL_SIMFIXSET_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x8522500)
#define MDB_FMDBEDITORCHANNEL_SIMFIXSET_IS_SIMFIX_ALLROOTBONES_OFFSET UNITYSDK_OFFSET(0x84FD850)
#define MDB_FMDBEDITORCHANNEL_SIMFIXSET_SET_EDITORCHANNEL_SIMFIX_NONE_OFFSET UNITYSDK_OFFSET(0x8522680)
#define MDB_FMDBEDITORCHANNEL_SIMFIXSET__CTOR_OFFSET UNITYSDK_OFFSET(0x85226C0)

namespace Mdb
{
	inline static constexpr unsigned int FMdbEditorChannel_SimFixSet_TypeDefinitionIndex = 46914;

	class FMdbEditorChannel_SimFixSet : public ::System::Object
	{
	public:
		::System::Boolean MdbSimFix_AllRootBones; // 0x10
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::System::String*>* MdbBoneNames; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBEDITORCHANNEL_SIMFIXSET__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbEditorChannel_SimFixSet* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbEditorChannel_SimFixSet*))((::PBYTE)hIl2Cpp + MDB_FMDBEDITORCHANNEL_SIMFIXSET_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Void Set_EditorChannel_SimFix_None()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBEDITORCHANNEL_SIMFIXSET_SET_EDITORCHANNEL_SIMFIX_NONE_OFFSET))(this);
		}

		::System::Boolean Is_SimFix_AllRootBones()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBEDITORCHANNEL_SIMFIXSET_IS_SIMFIX_ALLROOTBONES_OFFSET))(this);
		}
	};
}
