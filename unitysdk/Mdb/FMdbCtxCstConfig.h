#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/MdbDefines_MDB_ConstraintType.h"
#include "unitysdk/Mdb/MdbDefines_MDB_CstConfigType.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class UMdbCtxCloth; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_FMDBCTXCSTCONFIG_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x851E470)
#define MDB_FMDBCTXCSTCONFIG_EDITORSET_CSTCONFIG_AUTO_OFFSET UNITYSDK_OFFSET(0x850EED0)
#define MDB_FMDBCTXCSTCONFIG_EDITORSET_CSTCONFIG_COLLIDE_OFFSET UNITYSDK_OFFSET(0x850F820)
#define MDB_FMDBCTXCSTCONFIG_EDITORSET_CSTCONFIG_SOFTBODY_OFFSET UNITYSDK_OFFSET(0x850F940)
#define MDB_FMDBCTXCSTCONFIG_HAS_CSTTYPE_CSTCONFIG_OFFSET UNITYSDK_OFFSET(0x851E400)
#define MDB_FMDBCTXCSTCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x851E5E0)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxCstConfig_TypeDefinitionIndex = 46901;

	class FMdbCtxCstConfig : public ::System::Object
	{
	public:
		::Mdb::MdbDefines_MDB_CstConfigType MdbEditor_CstConfigType; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::Object*>* MdbCstConfigs; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCSTCONFIG__CTOR_OFFSET))(this);
		}

		::System::Boolean Has_CstType_CstConfig(::Mdb::MdbDefines_MDB_ConstraintType B028FCC67FC33841)
		{
			return ((::System::Boolean(*)(::PVOID, ::Mdb::MdbDefines_MDB_ConstraintType))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCSTCONFIG_HAS_CSTTYPE_CSTCONFIG_OFFSET))(this, B028FCC67FC33841);
		}

		::System::Void EditorSet_CstConfig_Auto(::Mdb::UMdbCtxCloth* E6D79635AF2170A3)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::UMdbCtxCloth*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCSTCONFIG_EDITORSET_CSTCONFIG_AUTO_OFFSET))(this, E6D79635AF2170A3);
		}

		::System::Void EditorSet_CstConfig_Collide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCSTCONFIG_EDITORSET_CSTCONFIG_COLLIDE_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxCstConfig* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxCstConfig*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCSTCONFIG_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Void EditorSet_CstConfig_SoftBody(::Mdb::UMdbCtxCloth* E6D79635AF2170A3)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::UMdbCtxCloth*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCSTCONFIG_EDITORSET_CSTCONFIG_SOFTBODY_OFFSET))(this, E6D79635AF2170A3);
		}
	};
}
