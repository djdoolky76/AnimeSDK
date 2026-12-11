#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class ReefCreatureObj; }

#define MIHOYO_HYG_ENTITIES_REEFTOOL_REMOVETARGET_OFFSET UNITYSDK_OFFSET(0xCE24520)
#define MIHOYO_HYG_ENTITIES_REEFTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xCE24490)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ReefTool_TypeDefinitionIndex = 16426;

	class ReefTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* caveList; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Entities::ReefCreatureObj*>* _curCreatureDic; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REEFTOOL__CTOR_OFFSET))(this);
		}

		::System::Void RemoveTarget(::System::UInt32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REEFTOOL_REMOVETARGET_OFFSET))(this, A49D34EC4D431153);
		}
	};
}
