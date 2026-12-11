#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BBB842BF9F172B5E.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/MDBClothType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class DOActionClipConfigBase; }

#define MIHOYO_HYG_DOANIMATION_DOBODYDITHERCLIP_CLEARTAILMDBDISABLE_OFFSET UNITYSDK_OFFSET(0xA6D7CB0)
#define MIHOYO_HYG_DOANIMATION_DOBODYDITHERCLIP_DISABLETAILMDB_OFFSET UNITYSDK_OFFSET(0xA6D8220)
#define MIHOYO_HYG_DOANIMATION_DOBODYDITHERCLIP_ENTERHIDE_OFFSET UNITYSDK_OFFSET(0xA6D84E0)
#define MIHOYO_HYG_DOANIMATION_DOBODYDITHERCLIP_EVALUATE_OFFSET UNITYSDK_OFFSET(0xA6D8B30)
#define MIHOYO_HYG_DOANIMATION_DOBODYDITHERCLIP_EXITHIDE_OFFSET UNITYSDK_OFFSET(0xA6D80E0)
#define MIHOYO_HYG_DOANIMATION_DOBODYDITHERCLIP_LINK_OFFSET UNITYSDK_OFFSET(0xA6D83B0)
#define MIHOYO_HYG_DOANIMATION_DOBODYDITHERCLIP_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0xA6D7F00)
#define MIHOYO_HYG_DOANIMATION_DOBODYDITHERCLIP_TRYCACHEBONES_OFFSET UNITYSDK_OFFSET(0xA6D8820)
#define MIHOYO_HYG_DOANIMATION_DOBODYDITHERCLIP_UNLINK_OFFSET UNITYSDK_OFFSET(0xA6D8030)
#define MIHOYO_HYG_DOANIMATION_DOBODYDITHERCLIP__CCTOR_OFFSET UNITYSDK_OFFSET(0xA6D8A20)
#define MIHOYO_HYG_DOANIMATION_DOBODYDITHERCLIP__CTOR_1_OFFSET UNITYSDK_OFFSET(0xA6D87E0)
#define MIHOYO_HYG_DOANIMATION_DOBODYDITHERCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xA6D8200)
#define MIHOYO_HYG_DOANIMATION_DOBODYDITHERCLIP___IFIXBASEPROXY_EVALUATE_OFFSET UNITYSDK_OFFSET(0xA6D8C70)
#define MIHOYO_HYG_DOANIMATION_DOBODYDITHERCLIP___IFIXBASEPROXY_LINK_OFFSET UNITYSDK_OFFSET(0xA6D8210)
#define MIHOYO_HYG_DOANIMATION_DOBODYDITHERCLIP___IFIXBASEPROXY_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0xA6D7EF0)
#define MIHOYO_HYG_DOANIMATION_DOBODYDITHERCLIP___IFIXBASEPROXY_UNLINK_OFFSET UNITYSDK_OFFSET(0xA6D81F0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOBodyDitherClip_TypeDefinitionIndex = 25723;

	class DOBodyDitherClip
	{
	public:
		static ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::MDBClothType>** StaticGet_s_weibaParts()
		{
			return (::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::MDBClothType>**)Il2CppClass::FromTypeDefinitionIndex(DOBodyDitherClip_TypeDefinitionIndex)->GetStaticField(0xA770, 2);
		}
		::BBB842BF9F172B5E _scaleCache; // 0x30
		::System::UInt64 _mdbDisableSource; // 0x88
		::miHoYo::HYG::Entities::Entity _mdbDisableEntity; // 0x90
		::System::Boolean _hasEntered; // 0xA0
		::System::Boolean _mdbDisableApplied; // 0xA1

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOBODYDITHERCLIP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::miHoYo::HYG::DOActionClipConfigBase* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOActionClipConfigBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOBODYDITHERCLIP__CTOR_1_OFFSET))(this, F060E33C3417F783);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOBODYDITHERCLIP__CCTOR_OFFSET))();
		}

		::System::Void ClearTailMdbDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOBODYDITHERCLIP_CLEARTAILMDBDISABLE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnRecycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOBODYDITHERCLIP___IFIXBASEPROXY_ONRECYCLE_OFFSET))(this);
		}

		::System::Void Unlink()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOBODYDITHERCLIP_UNLINK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Unlink()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOBODYDITHERCLIP___IFIXBASEPROXY_UNLINK_OFFSET))(this);
		}

		::System::Void OnRecycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOBODYDITHERCLIP_ONRECYCLE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Link()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOBODYDITHERCLIP___IFIXBASEPROXY_LINK_OFFSET))(this);
		}

		::System::Void DisableTailMdb(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOBODYDITHERCLIP_DISABLETAILMDB_OFFSET))(this, EE32B1CCBFAD5A5B);
		}

		::System::Void Link()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOBODYDITHERCLIP_LINK_OFFSET))(this);
		}

		::System::Void EnterHide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOBODYDITHERCLIP_ENTERHIDE_OFFSET))(this);
		}

		::System::Void ExitHide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOBODYDITHERCLIP_EXITHIDE_OFFSET))(this);
		}

		::System::Void Evaluate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOBODYDITHERCLIP_EVALUATE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Evaluate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOBODYDITHERCLIP___IFIXBASEPROXY_EVALUATE_OFFSET))(this);
		}

		::System::Void TryCacheBones(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOBODYDITHERCLIP_TRYCACHEBONES_OFFSET))(this, EE32B1CCBFAD5A5B);
		}
	};
}
