#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

namespace Spine::Unity { class SkeletonGraphic; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Reflection { class FieldInfo; }
namespace UnityEngine { class Component; }
namespace UnityEngine { class Sprite; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::UI { class Graphic; }
namespace UnityEngine::UI { class Image; }
namespace UnityEngine::UI { class RawImage; }
namespace miHoYo::HYG::Load { class AssetLoadProxy; }
namespace miHoYo::HYG::UI { class UIStateChangeGroup; }
namespace miHoYo::HYG::UI { class UIStyleBinding; }
namespace miHoYo::HYG::UI { class UIStyleBindingGroup; }

#define B50E75FCEAC04017_A2944BE205C1888E_OFFSET UNITYSDK_OFFSET(0xBBFFB70)
#define B50E75FCEAC04017_A2D1FA64C3EE4273_OFFSET UNITYSDK_OFFSET(0xBBFEAD0)
#define B50E75FCEAC04017_A4CCF212062D99AE_OFFSET UNITYSDK_OFFSET(0xBBFD350)
#define B50E75FCEAC04017_A769C816F4563D93_OFFSET UNITYSDK_OFFSET(0xBBFDB90)
#define B50E75FCEAC04017_A8B27057BAA3CFC7_1_OFFSET UNITYSDK_OFFSET(0xBBFF5A0)
#define B50E75FCEAC04017_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xBBFF4B0)
#define B50E75FCEAC04017_AD1CD264B67185E9_OFFSET UNITYSDK_OFFSET(0xBBFD8C0)
#define B50E75FCEAC04017_B13F10B3A64B7393_OFFSET UNITYSDK_OFFSET(0xBBFCB70)
#define B50E75FCEAC04017_B21B579D8A094CDD_OFFSET UNITYSDK_OFFSET(0xBBFDE80)
#define B50E75FCEAC04017_B4E936EE6B4A4249_OFFSET UNITYSDK_OFFSET(0xBBFF1A0)
#define B50E75FCEAC04017_B5ADE1F4BE28B4A0_OFFSET UNITYSDK_OFFSET(0xBBFDA90)
#define B50E75FCEAC04017_B741B9EFC8190A20_OFFSET UNITYSDK_OFFSET(0xBBFD580)
#define B50E75FCEAC04017_BB4F6FCF720DED15_OFFSET UNITYSDK_OFFSET(0xBBFEC60)
#define B50E75FCEAC04017_E1678B24AFB9EAC2_OFFSET UNITYSDK_OFFSET(0xBBFE480)
#define B50E75FCEAC04017_E1A0226CE5560F6D_OFFSET UNITYSDK_OFFSET(0xBC00320)
#define B50E75FCEAC04017_E42DD67EDE9BB605_OFFSET UNITYSDK_OFFSET(0xBBFEEB0)
#define B50E75FCEAC04017_E5CD1B89C3171244_OFFSET UNITYSDK_OFFSET(0xBBFE230)
#define B50E75FCEAC04017_E88B07776446A533_OFFSET UNITYSDK_OFFSET(0xBC00140)
#define B50E75FCEAC04017_E8D48FE82ABA9545_OFFSET UNITYSDK_OFFSET(0xBBFE0D0)
#define B50E75FCEAC04017_EBACE710FB48ACD1_OFFSET UNITYSDK_OFFSET(0xBBFD0A0)
#define B50E75FCEAC04017_F1DBE260806061C3_OFFSET UNITYSDK_OFFSET(0xBC00090)
#define B50E75FCEAC04017_F5483724FAE24604_OFFSET UNITYSDK_OFFSET(0xBBFD1E0)
#define B50E75FCEAC04017_F54A2C20128FE366_OFFSET UNITYSDK_OFFSET(0xBBFFFB0)
#define B50E75FCEAC04017_F5EFE7F19FC865CF_OFFSET UNITYSDK_OFFSET(0xBBFFD90)
#define B50E75FCEAC04017_F7D857D2CB9F6A8B_OFFSET UNITYSDK_OFFSET(0xBBFD3F0)
#define B50E75FCEAC04017_FB0ED0F08B983797_OFFSET UNITYSDK_OFFSET(0xBBFF010)
#define B50E75FCEAC04017_FE96EF9426E857BB_OFFSET UNITYSDK_OFFSET(0xBBFE6D0)
#define B50E75FCEAC04017__CCTOR_OFFSET UNITYSDK_OFFSET(0xBBFFF30)

inline static constexpr unsigned int B50E75FCEAC04017_TypeDefinitionIndex = 10336;

class B50E75FCEAC04017 : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Reflection::FieldInfo*>*>** StaticGet_BCCF52765199C555()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Reflection::FieldInfo*>*>**)Il2CppClass::FromTypeDefinitionIndex(B50E75FCEAC04017_TypeDefinitionIndex)->GetStaticField(0xD058, 2);
	}
	// static const ::System::String* F6D9FA12A7168BC7; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B50E75FCEAC04017__CCTOR_OFFSET))();
	}

	static ::UnityEngine::Texture* B13F10B3A64B7393(::System::String* F3750C4E81B54C2E, ::miHoYo::HYG::Load::AssetLoadProxy* E534245A13A44890)
	{
		return ((::UnityEngine::Texture*(*)(::System::String*, ::miHoYo::HYG::Load::AssetLoadProxy*))((::PBYTE)hIl2Cpp + B50E75FCEAC04017_B13F10B3A64B7393_OFFSET))(F3750C4E81B54C2E, E534245A13A44890);
	}

	static ::System::Boolean F5483724FAE24604(::System::Object* E195662459BB85EA, ::UnityEngine::Color& E82EDB15B6C516A7)
	{
		return ((::System::Boolean(*)(::System::Object*, ::UnityEngine::Color&))((::PBYTE)hIl2Cpp + B50E75FCEAC04017_F5483724FAE24604_OFFSET))(E195662459BB85EA, E82EDB15B6C516A7);
	}

	static ::System::Void A4CCF212062D99AE(::System::String* B6C101CBA1242E6A, ::System::String* F3750C4E81B54C2E)
	{
		return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + B50E75FCEAC04017_A4CCF212062D99AE_OFFSET))(B6C101CBA1242E6A, F3750C4E81B54C2E);
	}

	static ::System::Void F7D857D2CB9F6A8B(::UnityEngine::UI::RawImage* BA4E3FBAF006C8BC, ::System::Object* E195662459BB85EA)
	{
		return ((::System::Void(*)(::UnityEngine::UI::RawImage*, ::System::Object*))((::PBYTE)hIl2Cpp + B50E75FCEAC04017_F7D857D2CB9F6A8B_OFFSET))(BA4E3FBAF006C8BC, E195662459BB85EA);
	}

	static ::UnityEngine::Sprite* B741B9EFC8190A20(::System::String* F3750C4E81B54C2E, ::miHoYo::HYG::Load::AssetLoadProxy* E534245A13A44890)
	{
		return ((::UnityEngine::Sprite*(*)(::System::String*, ::miHoYo::HYG::Load::AssetLoadProxy*))((::PBYTE)hIl2Cpp + B50E75FCEAC04017_B741B9EFC8190A20_OFFSET))(F3750C4E81B54C2E, E534245A13A44890);
	}

	static ::System::Void AD1CD264B67185E9(::miHoYo::HYG::UI::UIStateChangeGroup* F3CA33776831567A, ::System::Object* E195662459BB85EA)
	{
		return ((::System::Void(*)(::miHoYo::HYG::UI::UIStateChangeGroup*, ::System::Object*))((::PBYTE)hIl2Cpp + B50E75FCEAC04017_AD1CD264B67185E9_OFFSET))(F3CA33776831567A, E195662459BB85EA);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Reflection::FieldInfo*>* A769C816F4563D93(::System::Type* F001312809ED3B48)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Reflection::FieldInfo*>*(*)(::System::Type*))((::PBYTE)hIl2Cpp + B50E75FCEAC04017_A769C816F4563D93_OFFSET))(F001312809ED3B48);
	}

	static ::System::String* B21B579D8A094CDD(::miHoYo::HYG::UI::UIStyleBinding* F50ADAA8F2C8B162, ::System::String* B9590D8A0E5BD334)
	{
		return ((::System::String*(*)(::miHoYo::HYG::UI::UIStyleBinding*, ::System::String*))((::PBYTE)hIl2Cpp + B50E75FCEAC04017_B21B579D8A094CDD_OFFSET))(F50ADAA8F2C8B162, B9590D8A0E5BD334);
	}

	static ::System::Void E5CD1B89C3171244(::UnityEngine::UI::RawImage* BA4E3FBAF006C8BC, ::miHoYo::HYG::UI::UIStyleBinding* F50ADAA8F2C8B162, ::System::Object* E195662459BB85EA, ::miHoYo::HYG::Load::AssetLoadProxy* E534245A13A44890)
	{
		return ((::System::Void(*)(::UnityEngine::UI::RawImage*, ::miHoYo::HYG::UI::UIStyleBinding*, ::System::Object*, ::miHoYo::HYG::Load::AssetLoadProxy*))((::PBYTE)hIl2Cpp + B50E75FCEAC04017_E5CD1B89C3171244_OFFSET))(BA4E3FBAF006C8BC, F50ADAA8F2C8B162, E195662459BB85EA, E534245A13A44890);
	}

	static ::System::Void FE96EF9426E857BB(::miHoYo::HYG::UI::UIStyleBinding* F50ADAA8F2C8B162, ::System::Object* E195662459BB85EA, ::miHoYo::HYG::Load::AssetLoadProxy* E534245A13A44890)
	{
		return ((::System::Void(*)(::miHoYo::HYG::UI::UIStyleBinding*, ::System::Object*, ::miHoYo::HYG::Load::AssetLoadProxy*))((::PBYTE)hIl2Cpp + B50E75FCEAC04017_FE96EF9426E857BB_OFFSET))(F50ADAA8F2C8B162, E195662459BB85EA, E534245A13A44890);
	}

	static ::System::Void A2D1FA64C3EE4273(::UnityEngine::UI::Graphic* F1EF378B8F3B6562, ::System::Object* E195662459BB85EA)
	{
		return ((::System::Void(*)(::UnityEngine::UI::Graphic*, ::System::Object*))((::PBYTE)hIl2Cpp + B50E75FCEAC04017_A2D1FA64C3EE4273_OFFSET))(F1EF378B8F3B6562, E195662459BB85EA);
	}

	static ::System::Void A8B27057BAA3CFC7(::System::Object* A9FF222B598023D1, ::miHoYo::HYG::UI::UIStyleBindingGroup* F702B42BF3078ADF)
	{
		return ((::System::Void(*)(::System::Object*, ::miHoYo::HYG::UI::UIStyleBindingGroup*))((::PBYTE)hIl2Cpp + B50E75FCEAC04017_A8B27057BAA3CFC7_OFFSET))(A9FF222B598023D1, F702B42BF3078ADF);
	}

	static ::System::Void BB4F6FCF720DED15(::UnityEngine::UI::Image* A2276350E3AA26F4, ::miHoYo::HYG::UI::UIStyleBinding* F50ADAA8F2C8B162, ::System::Object* E195662459BB85EA, ::miHoYo::HYG::Load::AssetLoadProxy* E534245A13A44890)
	{
		return ((::System::Void(*)(::UnityEngine::UI::Image*, ::miHoYo::HYG::UI::UIStyleBinding*, ::System::Object*, ::miHoYo::HYG::Load::AssetLoadProxy*))((::PBYTE)hIl2Cpp + B50E75FCEAC04017_BB4F6FCF720DED15_OFFSET))(A2276350E3AA26F4, F50ADAA8F2C8B162, E195662459BB85EA, E534245A13A44890);
	}

	static ::System::Void A2944BE205C1888E(::miHoYo::HYG::UI::UIStyleBinding* F50ADAA8F2C8B162)
	{
		return ((::System::Void(*)(::miHoYo::HYG::UI::UIStyleBinding*))((::PBYTE)hIl2Cpp + B50E75FCEAC04017_A2944BE205C1888E_OFFSET))(F50ADAA8F2C8B162);
	}

	static ::UnityEngine::Texture* E1678B24AFB9EAC2(::System::String* F3750C4E81B54C2E, ::miHoYo::HYG::Load::AssetLoadProxy* E534245A13A44890)
	{
		return ((::UnityEngine::Texture*(*)(::System::String*, ::miHoYo::HYG::Load::AssetLoadProxy*))((::PBYTE)hIl2Cpp + B50E75FCEAC04017_E1678B24AFB9EAC2_OFFSET))(F3750C4E81B54C2E, E534245A13A44890);
	}

	static ::System::Boolean B5ADE1F4BE28B4A0(::System::Object* E195662459BB85EA, ::System::Int32& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::System::Object*, ::System::Int32&))((::PBYTE)hIl2Cpp + B50E75FCEAC04017_B5ADE1F4BE28B4A0_OFFSET))(E195662459BB85EA, EA4F97DD668BF1E6);
	}

	static ::System::Boolean EBACE710FB48ACD1(::System::String* F3750C4E81B54C2E)
	{
		return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + B50E75FCEAC04017_EBACE710FB48ACD1_OFFSET))(F3750C4E81B54C2E);
	}

	static ::System::Boolean F54A2C20128FE366(::System::Object* E195662459BB85EA, ::System::Boolean& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::System::Object*, ::System::Boolean&))((::PBYTE)hIl2Cpp + B50E75FCEAC04017_F54A2C20128FE366_OFFSET))(E195662459BB85EA, EA4F97DD668BF1E6);
	}

	static ::System::Void E42DD67EDE9BB605(::UnityEngine::Component* B1818C8202C6B381, ::System::Object* E195662459BB85EA)
	{
		return ((::System::Void(*)(::UnityEngine::Component*, ::System::Object*))((::PBYTE)hIl2Cpp + B50E75FCEAC04017_E42DD67EDE9BB605_OFFSET))(B1818C8202C6B381, E195662459BB85EA);
	}

	static ::System::Void FB0ED0F08B983797(::UnityEngine::Component* B1818C8202C6B381, ::System::Object* E195662459BB85EA)
	{
		return ((::System::Void(*)(::UnityEngine::Component*, ::System::Object*))((::PBYTE)hIl2Cpp + B50E75FCEAC04017_FB0ED0F08B983797_OFFSET))(B1818C8202C6B381, E195662459BB85EA);
	}

	static ::System::Void B4E936EE6B4A4249(::Spine::Unity::SkeletonGraphic* B208E59F6ED4C9F7, ::miHoYo::HYG::UI::UIStyleBinding* F50ADAA8F2C8B162, ::System::Object* E195662459BB85EA, ::miHoYo::HYG::Load::AssetLoadProxy* E534245A13A44890)
	{
		return ((::System::Void(*)(::Spine::Unity::SkeletonGraphic*, ::miHoYo::HYG::UI::UIStyleBinding*, ::System::Object*, ::miHoYo::HYG::Load::AssetLoadProxy*))((::PBYTE)hIl2Cpp + B50E75FCEAC04017_B4E936EE6B4A4249_OFFSET))(B208E59F6ED4C9F7, F50ADAA8F2C8B162, E195662459BB85EA, E534245A13A44890);
	}

	static ::System::Void A8B27057BAA3CFC7_1(::System::Object* A9FF222B598023D1, ::miHoYo::HYG::UI::UIStyleBindingGroup* F702B42BF3078ADF, ::miHoYo::HYG::Load::AssetLoadProxy* E534245A13A44890)
	{
		return ((::System::Void(*)(::System::Object*, ::miHoYo::HYG::UI::UIStyleBindingGroup*, ::miHoYo::HYG::Load::AssetLoadProxy*))((::PBYTE)hIl2Cpp + B50E75FCEAC04017_A8B27057BAA3CFC7_1_OFFSET))(A9FF222B598023D1, F702B42BF3078ADF, E534245A13A44890);
	}

	static ::System::Void E88B07776446A533(::miHoYo::HYG::UI::UIStyleBindingGroup* F702B42BF3078ADF, ::System::String* BB816F0D484744A9)
	{
		return ((::System::Void(*)(::miHoYo::HYG::UI::UIStyleBindingGroup*, ::System::String*))((::PBYTE)hIl2Cpp + B50E75FCEAC04017_E88B07776446A533_OFFSET))(F702B42BF3078ADF, BB816F0D484744A9);
	}

	static ::System::Void F1DBE260806061C3(::miHoYo::HYG::UI::UIStyleBindingGroup* F702B42BF3078ADF, ::System::Int32 A49D34EC4D431153, ::System::String* ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::miHoYo::HYG::UI::UIStyleBindingGroup*, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + B50E75FCEAC04017_F1DBE260806061C3_OFFSET))(F702B42BF3078ADF, A49D34EC4D431153, ABF0A19B81CAB3C5);
	}

	static ::System::Void E1A0226CE5560F6D(::miHoYo::HYG::UI::UIStyleBindingGroup* F702B42BF3078ADF)
	{
		return ((::System::Void(*)(::miHoYo::HYG::UI::UIStyleBindingGroup*))((::PBYTE)hIl2Cpp + B50E75FCEAC04017_E1A0226CE5560F6D_OFFSET))(F702B42BF3078ADF);
	}

	static ::System::Void F5EFE7F19FC865CF(::Spine::Unity::SkeletonGraphic* B208E59F6ED4C9F7)
	{
		return ((::System::Void(*)(::Spine::Unity::SkeletonGraphic*))((::PBYTE)hIl2Cpp + B50E75FCEAC04017_F5EFE7F19FC865CF_OFFSET))(B208E59F6ED4C9F7);
	}

	static ::System::String* E8D48FE82ABA9545(::System::String* B9590D8A0E5BD334)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + B50E75FCEAC04017_E8D48FE82ABA9545_OFFSET))(B9590D8A0E5BD334);
	}
};
