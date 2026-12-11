#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/AvatarRenderChain.h"
#include "unitysdk/A64878635F058D72.h"
#include "unitysdk/System/Nullable_1.h"

#define E9D38237BA78B09B_AE23970ABAE86698_OFFSET UNITYSDK_OFFSET(0xC2CA010)
#define E9D38237BA78B09B_B738081DCBAAD9A1_OFFSET UNITYSDK_OFFSET(0xC2C9F50)
#define E9D38237BA78B09B_E135A3D0ACB9AA09_OFFSET UNITYSDK_OFFSET(0xC2CA4B0)
#define E9D38237BA78B09B_E7A507CEC07AC8AB_OFFSET UNITYSDK_OFFSET(0xC2CA4C0)
#define E9D38237BA78B09B_E89128317F0189B2_OFFSET UNITYSDK_OFFSET(0xC2CA5D0)
#define E9D38237BA78B09B_E9A8B6013C957250_OFFSET UNITYSDK_OFFSET(0xC2CA1C0)
#define E9D38237BA78B09B_EE20036526D989C5_OFFSET UNITYSDK_OFFSET(0xC2CA280)
#define E9D38237BA78B09B_F39DEF0DDDF13DB5_OFFSET UNITYSDK_OFFSET(0xC2CA190)
#define E9D38237BA78B09B_FB76F04CA201848D_OFFSET UNITYSDK_OFFSET(0xC2CA150)

inline static constexpr unsigned int E9D38237BA78B09B_TypeDefinitionIndex = 12198;

class E9D38237BA78B09B : public ::System::Object
{
public:
	static ::miHoYo::HYG::Entities::AvatarRenderChain* StaticGet_F809A73D490DB45B()
	{
		return (::miHoYo::HYG::Entities::AvatarRenderChain*)Il2CppClass::FromTypeDefinitionIndex(E9D38237BA78B09B_TypeDefinitionIndex)->GetStaticField(0x8758, 1);
	}
	// static const ::System::Int32 EBFE91D0FEB75F1E = -0x1; // 0x0

	static ::System::Void B738081DCBAAD9A1()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E9D38237BA78B09B_B738081DCBAAD9A1_OFFSET))();
	}

	static ::miHoYo::HYG::Entities::AvatarRenderChain AE23970ABAE86698(::A64878635F058D72 EFF8DE3240CAF48C)
	{
		return ((::miHoYo::HYG::Entities::AvatarRenderChain(*)(::A64878635F058D72))((::PBYTE)hIl2Cpp + E9D38237BA78B09B_AE23970ABAE86698_OFFSET))(EFF8DE3240CAF48C);
	}

	static ::System::Boolean F39DEF0DDDF13DB5()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + E9D38237BA78B09B_F39DEF0DDDF13DB5_OFFSET))();
	}

	static ::System::Nullable_1<::miHoYo::HYG::Entities::AvatarRenderChain> FB76F04CA201848D()
	{
		return ((::System::Nullable_1<::miHoYo::HYG::Entities::AvatarRenderChain>(*)())((::PBYTE)hIl2Cpp + E9D38237BA78B09B_FB76F04CA201848D_OFFSET))();
	}

	static ::System::Void E9A8B6013C957250(::miHoYo::HYG::Entities::AvatarRenderChain EAE1E02E4A8E7ADC)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::AvatarRenderChain))((::PBYTE)hIl2Cpp + E9D38237BA78B09B_E9A8B6013C957250_OFFSET))(EAE1E02E4A8E7ADC);
	}

	static ::System::Void EE20036526D989C5(::A64878635F058D72 EFF8DE3240CAF48C, ::System::UInt32 A798D77589A1327C)
	{
		return ((::System::Void(*)(::A64878635F058D72, ::System::UInt32))((::PBYTE)hIl2Cpp + E9D38237BA78B09B_EE20036526D989C5_OFFSET))(EFF8DE3240CAF48C, A798D77589A1327C);
	}

	static ::System::Void E135A3D0ACB9AA09(::miHoYo::HYG::Entities::AvatarRenderChain E195662459BB85EA)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::AvatarRenderChain))((::PBYTE)hIl2Cpp + E9D38237BA78B09B_E135A3D0ACB9AA09_OFFSET))(E195662459BB85EA);
	}

	static ::System::Void E7A507CEC07AC8AB(::System::Nullable_1<::miHoYo::HYG::Entities::AvatarRenderChain> F7ABEE4CFFBFE972)
	{
		return ((::System::Void(*)(::System::Nullable_1<::miHoYo::HYG::Entities::AvatarRenderChain>))((::PBYTE)hIl2Cpp + E9D38237BA78B09B_E7A507CEC07AC8AB_OFFSET))(F7ABEE4CFFBFE972);
	}

	static ::miHoYo::HYG::Entities::AvatarRenderChain E89128317F0189B2()
	{
		return ((::miHoYo::HYG::Entities::AvatarRenderChain(*)())((::PBYTE)hIl2Cpp + E9D38237BA78B09B_E89128317F0189B2_OFFSET))();
	}
};
