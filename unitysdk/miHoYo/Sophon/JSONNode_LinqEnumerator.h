#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/Sophon/JSONNode_Enumerator.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"

namespace MiHoYo::Sophon { class JSONNode; }
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define MIHOYO_SOPHON_JSONNODE_LINQENUMERATOR_DISPOSE_OFFSET UNITYSDK_OFFSET(0x844D130)
#define MIHOYO_SOPHON_JSONNODE_LINQENUMERATOR_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x844D150)
#define MIHOYO_SOPHON_JSONNODE_LINQENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x844CF20)
#define MIHOYO_SOPHON_JSONNODE_LINQENUMERATOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x844D040)
#define MIHOYO_SOPHON_JSONNODE_LINQENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x844D1A0)
#define MIHOYO_SOPHON_JSONNODE_LINQENUMERATOR_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x844D300)
#define MIHOYO_SOPHON_JSONNODE_LINQENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x844CFA0)
#define MIHOYO_SOPHON_JSONNODE_LINQENUMERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x844B490)

namespace MiHoYo::Sophon
{
	inline static constexpr unsigned int JSONNode_LinqEnumerator_TypeDefinitionIndex = 46423;

	class JSONNode_LinqEnumerator : public ::System::Object
	{
	public:
		::MiHoYo::Sophon::JSONNode_Enumerator m_Enumerator; // 0x10
		::MiHoYo::Sophon::JSONNode* m_Node; // 0x58

		::System::Void _ctor(::MiHoYo::Sophon::JSONNode* AFC68BEF08812345)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::Sophon::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_LINQENUMERATOR__CTOR_OFFSET))(this, AFC68BEF08812345);
		}

		::System::Collections::Generic::KeyValuePair_2<::System::String*, ::MiHoYo::Sophon::JSONNode*> get_Current()
		{
			return ((::System::Collections::Generic::KeyValuePair_2<::System::String*, ::MiHoYo::Sophon::JSONNode*>(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_LINQENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_LINQENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_LINQENUMERATOR_MOVENEXT_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_LINQENUMERATOR_DISPOSE_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::MiHoYo::Sophon::JSONNode*>>* GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::MiHoYo::Sophon::JSONNode*>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_LINQENUMERATOR_GETENUMERATOR_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_LINQENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_LINQENUMERATOR_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}
