#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AA326A1DE4FAADEB.h"
#include "unitysdk/AEF79C75929ED19F.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/BeachTerrainFeature_TraversalDispatchMode.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/HeightMapTerrainFeature_TraversalDispatchMode.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/OceanRenderFeature_OceanTraversalDispatchMode.h"
#include "unitysdk/UnityEngine/RuntimePlatform.h"
#include "unitysdk/miHoYo/HYG/OceanRender/GpuQuadTreeFeature.h"
#include "unitysdk/miHoYo/HYG/OceanRender/GpuQuadTreeTraversalDispatchMode.h"
#include "unitysdk/miHoYo/HYG/OceanRender/GpuQuadTreeTraversalOverride.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace miHoYo::HYG::OceanRender { class GpuQuadTreeTraversalCompatibilityConfig; }
namespace miHoYo::HYG::OceanRender { class GpuQuadTreeTraversalCompatibilityRule; }

#define F93E7D210AD44BB5_A0A97292412DBC1D_OFFSET UNITYSDK_OFFSET(0xAE170D0)
#define F93E7D210AD44BB5_A8D8632552743CF1_OFFSET UNITYSDK_OFFSET(0xAE18110)
#define F93E7D210AD44BB5_A94E699361CE59F3_OFFSET UNITYSDK_OFFSET(0xAE1A190)
#define F93E7D210AD44BB5_AB454F6470D0A64F_OFFSET UNITYSDK_OFFSET(0xAE190D0)
#define F93E7D210AD44BB5_ADA71CB14CF27F94_OFFSET UNITYSDK_OFFSET(0xAE18300)
#define F93E7D210AD44BB5_AE23970ABAE86698_OFFSET UNITYSDK_OFFSET(0xAE19360)
#define F93E7D210AD44BB5_B4148966F7C9984C_OFFSET UNITYSDK_OFFSET(0xAE19890)
#define F93E7D210AD44BB5_B4E3AD4947A1266D_OFFSET UNITYSDK_OFFSET(0xAE1A3A0)
#define F93E7D210AD44BB5_B74579E5BA30F427_OFFSET UNITYSDK_OFFSET(0xAE19A70)
#define F93E7D210AD44BB5_BC807643080D93CD_OFFSET UNITYSDK_OFFSET(0xAE19F80)
#define F93E7D210AD44BB5_BFE1CBD9B1728613_OFFSET UNITYSDK_OFFSET(0xAE18860)
#define F93E7D210AD44BB5_E08792C2A6918106_OFFSET UNITYSDK_OFFSET(0xAE17D40)
#define F93E7D210AD44BB5_E74A830E0C62EDC2_OFFSET UNITYSDK_OFFSET(0xAE19CD0)
#define F93E7D210AD44BB5_E7FAFD88D419BF34_OFFSET UNITYSDK_OFFSET(0xAE19310)
#define F93E7D210AD44BB5_EA6488C516B1B12C_OFFSET UNITYSDK_OFFSET(0xAE18E90)
#define F93E7D210AD44BB5_EDCF0010EAC59E31_OFFSET UNITYSDK_OFFSET(0xAE171D0)
#define F93E7D210AD44BB5_F43182113907F03D_OFFSET UNITYSDK_OFFSET(0xAE19D20)
#define F93E7D210AD44BB5_FB9B48A1DF81B65B_OFFSET UNITYSDK_OFFSET(0xAE189A0)
#define F93E7D210AD44BB5_FE048695901CA1CD_OFFSET UNITYSDK_OFFSET(0xAE197C0)
#define F93E7D210AD44BB5_FE35373CB009D1EF_OFFSET UNITYSDK_OFFSET(0xAE19F30)
#define F93E7D210AD44BB5__CCTOR_OFFSET UNITYSDK_OFFSET(0xAE187F0)

inline static constexpr unsigned int F93E7D210AD44BB5_TypeDefinitionIndex = 5340;

class F93E7D210AD44BB5 : public ::System::Object
{
public:
	static ::AEF79C75929ED19F* StaticGet_ED65814414677160()
	{
		return (::AEF79C75929ED19F*)Il2CppClass::FromTypeDefinitionIndex(F93E7D210AD44BB5_TypeDefinitionIndex)->GetStaticField(0xB520, 2);
	}
	static ::System::Object** StaticGet_A90E06B446719522()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(F93E7D210AD44BB5_TypeDefinitionIndex)->GetStaticField(0xB548, 2);
	}
	static ::AA326A1DE4FAADEB* StaticGet_BD4E2F9AFF5B82D5()
	{
		return (::AA326A1DE4FAADEB*)Il2CppClass::FromTypeDefinitionIndex(F93E7D210AD44BB5_TypeDefinitionIndex)->GetStaticField(0xB550, 2);
	}
	static ::Il2CppArray<::miHoYo::HYG::OceanRender::GpuQuadTreeTraversalCompatibilityRule*>** StaticGet_B730B5D2F34CFAFB()
	{
		return (::Il2CppArray<::miHoYo::HYG::OceanRender::GpuQuadTreeTraversalCompatibilityRule*>**)Il2CppClass::FromTypeDefinitionIndex(F93E7D210AD44BB5_TypeDefinitionIndex)->GetStaticField(0xB570, 2);
	}
	static ::AA326A1DE4FAADEB* StaticGet_A7C69E58D628C239()
	{
		return (::AA326A1DE4FAADEB*)Il2CppClass::FromTypeDefinitionIndex(F93E7D210AD44BB5_TypeDefinitionIndex)->GetStaticField(0xB578, 2);
	}
	static ::miHoYo::HYG::OceanRender::GpuQuadTreeTraversalCompatibilityConfig** StaticGet_FC5DBCD28652AF26()
	{
		return (::miHoYo::HYG::OceanRender::GpuQuadTreeTraversalCompatibilityConfig**)Il2CppClass::FromTypeDefinitionIndex(F93E7D210AD44BB5_TypeDefinitionIndex)->GetStaticField(0xB598, 2);
	}
	static ::AA326A1DE4FAADEB* StaticGet_A3A637BC189A4D7C()
	{
		return (::AA326A1DE4FAADEB*)Il2CppClass::FromTypeDefinitionIndex(F93E7D210AD44BB5_TypeDefinitionIndex)->GetStaticField(0xB5A0, 2);
	}
	static ::System::Int32* StaticGet_A28A4A31DA01A4AA()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(F93E7D210AD44BB5_TypeDefinitionIndex)->GetStaticField(0x7AD0, 1);
	}
	static ::System::Int32* StaticGet_B053BA6EA08020AA()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(F93E7D210AD44BB5_TypeDefinitionIndex)->GetStaticField(0x7AD4, 1);
	}
	static ::miHoYo::HYG::OceanRender::GpuQuadTreeTraversalOverride* StaticGet_EE252F08B76A7277()
	{
		return (::miHoYo::HYG::OceanRender::GpuQuadTreeTraversalOverride*)Il2CppClass::FromTypeDefinitionIndex(F93E7D210AD44BB5_TypeDefinitionIndex)->GetStaticField(0x7AD8, 1);
	}
	static ::miHoYo::HYG::OceanRender::GpuQuadTreeTraversalOverride* StaticGet_E9F5FB542D3CD498()
	{
		return (::miHoYo::HYG::OceanRender::GpuQuadTreeTraversalOverride*)Il2CppClass::FromTypeDefinitionIndex(F93E7D210AD44BB5_TypeDefinitionIndex)->GetStaticField(0x7ADC, 1);
	}
	static ::miHoYo::HYG::OceanRender::GpuQuadTreeTraversalOverride* StaticGet_EC74BF078573F433()
	{
		return (::miHoYo::HYG::OceanRender::GpuQuadTreeTraversalOverride*)Il2CppClass::FromTypeDefinitionIndex(F93E7D210AD44BB5_TypeDefinitionIndex)->GetStaticField(0x7AE0, 1);
	}
	static ::System::Int32* StaticGet_A4202363EBD3A9FE()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(F93E7D210AD44BB5_TypeDefinitionIndex)->GetStaticField(0x7AE4, 1);
	}
	// static const ::System::Int32 FAED4C96D08943D1 = 0x0; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F93E7D210AD44BB5__CCTOR_OFFSET))();
	}

	static ::System::String* A0A97292412DBC1D(::miHoYo::HYG::OceanRender::GpuQuadTreeFeature FB1035D2C0ED555C)
	{
		return ((::System::String*(*)(::miHoYo::HYG::OceanRender::GpuQuadTreeFeature))((::PBYTE)hIl2Cpp + F93E7D210AD44BB5_A0A97292412DBC1D_OFFSET))(FB1035D2C0ED555C);
	}

	static ::System::Collections::Generic::IReadOnlyList_1<::System::String*>* EDCF0010EAC59E31(::miHoYo::HYG::OceanRender::GpuQuadTreeTraversalCompatibilityConfig* F060E33C3417F783)
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::System::String*>*(*)(::miHoYo::HYG::OceanRender::GpuQuadTreeTraversalCompatibilityConfig*))((::PBYTE)hIl2Cpp + F93E7D210AD44BB5_EDCF0010EAC59E31_OFFSET))(F060E33C3417F783);
	}

	static ::System::String* E08792C2A6918106()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + F93E7D210AD44BB5_E08792C2A6918106_OFFSET))();
	}

	static ::AA326A1DE4FAADEB BFE1CBD9B1728613()
	{
		return ((::AA326A1DE4FAADEB(*)())((::PBYTE)hIl2Cpp + F93E7D210AD44BB5_BFE1CBD9B1728613_OFFSET))();
	}

	static ::System::Boolean FB9B48A1DF81B65B(::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::OceanRender::GpuQuadTreeTraversalCompatibilityRule*>* A14E71C173BD3834, ::miHoYo::HYG::OceanRender::GpuQuadTreeFeature FB1035D2C0ED555C, ::AEF79C75929ED19F& F88DF19A2B03106E, ::miHoYo::HYG::OceanRender::GpuQuadTreeTraversalCompatibilityRule*& F71EF7839D34B213)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::OceanRender::GpuQuadTreeTraversalCompatibilityRule*>*, ::miHoYo::HYG::OceanRender::GpuQuadTreeFeature, ::AEF79C75929ED19F&, ::miHoYo::HYG::OceanRender::GpuQuadTreeTraversalCompatibilityRule*&))((::PBYTE)hIl2Cpp + F93E7D210AD44BB5_FB9B48A1DF81B65B_OFFSET))(A14E71C173BD3834, FB1035D2C0ED555C, F88DF19A2B03106E, F71EF7839D34B213);
	}

	static ::UnityEngine::Rendering::Universal::Internal::BeachTerrainFeature_TraversalDispatchMode E7FAFD88D419BF34()
	{
		return ((::UnityEngine::Rendering::Universal::Internal::BeachTerrainFeature_TraversalDispatchMode(*)())((::PBYTE)hIl2Cpp + F93E7D210AD44BB5_E7FAFD88D419BF34_OFFSET))();
	}

	static ::AA326A1DE4FAADEB AE23970ABAE86698(::miHoYo::HYG::OceanRender::GpuQuadTreeFeature FB1035D2C0ED555C, ::AEF79C75929ED19F& F88DF19A2B03106E, ::miHoYo::HYG::OceanRender::GpuQuadTreeTraversalOverride AE7C3CD20EDAEF96, ::miHoYo::HYG::OceanRender::GpuQuadTreeTraversalCompatibilityConfig* F060E33C3417F783)
	{
		return ((::AA326A1DE4FAADEB(*)(::miHoYo::HYG::OceanRender::GpuQuadTreeFeature, ::AEF79C75929ED19F&, ::miHoYo::HYG::OceanRender::GpuQuadTreeTraversalOverride, ::miHoYo::HYG::OceanRender::GpuQuadTreeTraversalCompatibilityConfig*))((::PBYTE)hIl2Cpp + F93E7D210AD44BB5_AE23970ABAE86698_OFFSET))(FB1035D2C0ED555C, F88DF19A2B03106E, AE7C3CD20EDAEF96, F060E33C3417F783);
	}

	static ::System::String* ADA71CB14CF27F94(::miHoYo::HYG::OceanRender::GpuQuadTreeFeature FB1035D2C0ED555C, ::AA326A1DE4FAADEB& EB93754D01DC8887, ::AEF79C75929ED19F& F88DF19A2B03106E, ::miHoYo::HYG::OceanRender::GpuQuadTreeTraversalOverride AE7C3CD20EDAEF96)
	{
		return ((::System::String*(*)(::miHoYo::HYG::OceanRender::GpuQuadTreeFeature, ::AA326A1DE4FAADEB&, ::AEF79C75929ED19F&, ::miHoYo::HYG::OceanRender::GpuQuadTreeTraversalOverride))((::PBYTE)hIl2Cpp + F93E7D210AD44BB5_ADA71CB14CF27F94_OFFSET))(FB1035D2C0ED555C, EB93754D01DC8887, F88DF19A2B03106E, AE7C3CD20EDAEF96);
	}

	static ::System::Void B4148966F7C9984C()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F93E7D210AD44BB5_B4148966F7C9984C_OFFSET))();
	}

	static ::System::Boolean EA6488C516B1B12C(::System::Collections::Generic::IReadOnlyList_1<::System::String*>* E2ECE206B70B4AE2, ::System::String* E195662459BB85EA)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::IReadOnlyList_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + F93E7D210AD44BB5_EA6488C516B1B12C_OFFSET))(E2ECE206B70B4AE2, E195662459BB85EA);
	}

	static ::System::Boolean AB454F6470D0A64F(::System::Collections::Generic::IReadOnlyList_1<::System::String*>* E2ECE206B70B4AE2, ::System::String* E195662459BB85EA)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::IReadOnlyList_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + F93E7D210AD44BB5_AB454F6470D0A64F_OFFSET))(E2ECE206B70B4AE2, E195662459BB85EA);
	}

	static ::miHoYo::HYG::OceanRender::GpuQuadTreeTraversalCompatibilityConfig* B74579E5BA30F427()
	{
		return ((::miHoYo::HYG::OceanRender::GpuQuadTreeTraversalCompatibilityConfig*(*)())((::PBYTE)hIl2Cpp + F93E7D210AD44BB5_B74579E5BA30F427_OFFSET))();
	}

	static ::UnityEngine::Rendering::Universal::Internal::HeightMapTerrainFeature_TraversalDispatchMode E74A830E0C62EDC2()
	{
		return ((::UnityEngine::Rendering::Universal::Internal::HeightMapTerrainFeature_TraversalDispatchMode(*)())((::PBYTE)hIl2Cpp + F93E7D210AD44BB5_E74A830E0C62EDC2_OFFSET))();
	}

	static ::System::Void F43182113907F03D(::miHoYo::HYG::OceanRender::GpuQuadTreeTraversalOverride E195662459BB85EA)
	{
		return ((::System::Void(*)(::miHoYo::HYG::OceanRender::GpuQuadTreeTraversalOverride))((::PBYTE)hIl2Cpp + F93E7D210AD44BB5_F43182113907F03D_OFFSET))(E195662459BB85EA);
	}

	static ::UnityEngine::Rendering::Universal::Internal::OceanRenderFeature_OceanTraversalDispatchMode FE35373CB009D1EF()
	{
		return ((::UnityEngine::Rendering::Universal::Internal::OceanRenderFeature_OceanTraversalDispatchMode(*)())((::PBYTE)hIl2Cpp + F93E7D210AD44BB5_FE35373CB009D1EF_OFFSET))();
	}

	static ::System::Void BC807643080D93CD(::miHoYo::HYG::OceanRender::GpuQuadTreeTraversalOverride E195662459BB85EA)
	{
		return ((::System::Void(*)(::miHoYo::HYG::OceanRender::GpuQuadTreeTraversalOverride))((::PBYTE)hIl2Cpp + F93E7D210AD44BB5_BC807643080D93CD_OFFSET))(E195662459BB85EA);
	}

	static ::System::Void A8D8632552743CF1()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F93E7D210AD44BB5_A8D8632552743CF1_OFFSET))();
	}

	static ::System::Void A94E699361CE59F3(::miHoYo::HYG::OceanRender::GpuQuadTreeTraversalOverride E195662459BB85EA)
	{
		return ((::System::Void(*)(::miHoYo::HYG::OceanRender::GpuQuadTreeTraversalOverride))((::PBYTE)hIl2Cpp + F93E7D210AD44BB5_A94E699361CE59F3_OFFSET))(E195662459BB85EA);
	}

	static ::System::String* B4E3AD4947A1266D()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + F93E7D210AD44BB5_B4E3AD4947A1266D_OFFSET))();
	}

	static ::miHoYo::HYG::OceanRender::GpuQuadTreeTraversalDispatchMode FE048695901CA1CD(::UnityEngine::RuntimePlatform B15092996BE14091)
	{
		return ((::miHoYo::HYG::OceanRender::GpuQuadTreeTraversalDispatchMode(*)(::UnityEngine::RuntimePlatform))((::PBYTE)hIl2Cpp + F93E7D210AD44BB5_FE048695901CA1CD_OFFSET))(B15092996BE14091);
	}
};
