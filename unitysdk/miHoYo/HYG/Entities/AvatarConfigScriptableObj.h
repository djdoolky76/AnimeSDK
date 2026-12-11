#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

class MoveStateScObj;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ENTITIES_AVATARCONFIGSCRIPTABLEOBJ_GET_MOVESTATESCOBJS_OFFSET UNITYSDK_OFFSET(0xA59D6E0)
#define MIHOYO_HYG_ENTITIES_AVATARCONFIGSCRIPTABLEOBJ__CTOR_OFFSET UNITYSDK_OFFSET(0xA59D6F0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int AvatarConfigScriptableObj_TypeDefinitionIndex = 25433;

	class AvatarConfigScriptableObj : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Collections::Generic::List_1<::MoveStateScObj*>* moveStateScObjs; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AVATARCONFIGSCRIPTABLEOBJ__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::MoveStateScObj*>* get_MoveStateScObjs()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::MoveStateScObj*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AVATARCONFIGSCRIPTABLEOBJ_GET_MOVESTATESCOBJS_OFFSET))(this);
		}
	};
}
