#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text { class StringBuilder; }
namespace miHoYo::HYG::Entities { class NPCLogicData; }

#define BAADEC93906575DC_A3D2FFC8517A15C7_OFFSET UNITYSDK_OFFSET(0xCA96D00)
#define BAADEC93906575DC_A9A60B7B11025A96_OFFSET UNITYSDK_OFFSET(0xCA96AC0)
#define BAADEC93906575DC_ADDDD152080365D1_OFFSET UNITYSDK_OFFSET(0xCA970E0)
#define BAADEC93906575DC_AE6D2E6AF9E28C2C_OFFSET UNITYSDK_OFFSET(0xCA969E0)
#define BAADEC93906575DC_E534BA58AB3B43AF_OFFSET UNITYSDK_OFFSET(0xCA967E0)
#define BAADEC93906575DC_E767A25C99B7470E_OFFSET UNITYSDK_OFFSET(0xCA96BB0)
#define BAADEC93906575DC_EA156FAAAD83C1D8_OFFSET UNITYSDK_OFFSET(0xCA96730)
#define BAADEC93906575DC_ED417B88B1C810BE_OFFSET UNITYSDK_OFFSET(0xCA97040)
#define BAADEC93906575DC_EEFF59DEA6663C6F_OFFSET UNITYSDK_OFFSET(0xCA96E30)
#define BAADEC93906575DC_EFD733EC05D45CE6_OFFSET UNITYSDK_OFFSET(0xCA96EE0)
#define BAADEC93906575DC_F744150015070812_OFFSET UNITYSDK_OFFSET(0xCA96C50)
#define BAADEC93906575DC_FB1E3B354C37B1DA_OFFSET UNITYSDK_OFFSET(0xCA96F90)
#define BAADEC93906575DC_FDAD6ADB54140B22_OFFSET UNITYSDK_OFFSET(0xCA97530)
#define BAADEC93906575DC__CCTOR_OFFSET UNITYSDK_OFFSET(0xCA96660)
#define BAADEC93906575DC__CTOR_OFFSET UNITYSDK_OFFSET(0xCA96CF0)

inline static constexpr unsigned int BAADEC93906575DC_TypeDefinitionIndex = 1581;

class BAADEC93906575DC : public ::System::Object
{
public:
	static ::System::Text::StringBuilder** StaticGet_ACCECB740FD06D31()
	{
		return (::System::Text::StringBuilder**)Il2CppClass::FromTypeDefinitionIndex(BAADEC93906575DC_TypeDefinitionIndex)->GetStaticField(0xFF70, 2);
	}
	static ::System::Collections::Generic::List_1<::System::String*>** StaticGet_BDF3C1528F2B8207()
	{
		return (::System::Collections::Generic::List_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(BAADEC93906575DC_TypeDefinitionIndex)->GetStaticField(0xFF78, 2);
	}
	static ::System::Boolean* StaticGet_E7EFF23B429ED148()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BAADEC93906575DC_TypeDefinitionIndex)->GetStaticField(0x8D8C, 1);
	}
	static ::System::Int32* StaticGet_E568251DB3CEBD69()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BAADEC93906575DC_TypeDefinitionIndex)->GetStaticField(0x8D90, 1);
	}
	// static const ::System::UInt32 B3873B39747843E3 = 0x13883; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BAADEC93906575DC__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAADEC93906575DC__CTOR_OFFSET))(this);
	}

	static ::System::Void EA156FAAAD83C1D8(::miHoYo::HYG::Entities::NPCLogicData* FC2464199B4C99B0, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::String* A723EDEE6E664E22)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::NPCLogicData*, ::UnityEngine::Vector3, ::System::String*))((::PBYTE)hIl2Cpp + BAADEC93906575DC_EA156FAAAD83C1D8_OFFSET))(FC2464199B4C99B0, E9B0D312D0999C8E, A723EDEE6E664E22);
	}

	static ::System::Void E534BA58AB3B43AF()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BAADEC93906575DC_E534BA58AB3B43AF_OFFSET))();
	}

	static ::System::String* AE6D2E6AF9E28C2C()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + BAADEC93906575DC_AE6D2E6AF9E28C2C_OFFSET))();
	}

	static ::System::Void E767A25C99B7470E(::miHoYo::HYG::Entities::NPCLogicData* FC2464199B4C99B0, ::System::String* A723EDEE6E664E22)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::NPCLogicData*, ::System::String*))((::PBYTE)hIl2Cpp + BAADEC93906575DC_E767A25C99B7470E_OFFSET))(FC2464199B4C99B0, A723EDEE6E664E22);
	}

	static ::System::Void F744150015070812(::System::String* A3DC2552892DC9CF)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + BAADEC93906575DC_F744150015070812_OFFSET))(A3DC2552892DC9CF);
	}

	static ::System::String* A9A60B7B11025A96()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + BAADEC93906575DC_A9A60B7B11025A96_OFFSET))();
	}

	static ::System::Void A3D2FFC8517A15C7()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BAADEC93906575DC_A3D2FFC8517A15C7_OFFSET))();
	}

	static ::System::Void EEFF59DEA6663C6F(::miHoYo::HYG::Entities::NPCLogicData* FC2464199B4C99B0, ::System::UInt64 F752EBF4F58FC708, ::System::String* A723EDEE6E664E22)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::NPCLogicData*, ::System::UInt64, ::System::String*))((::PBYTE)hIl2Cpp + BAADEC93906575DC_EEFF59DEA6663C6F_OFFSET))(FC2464199B4C99B0, F752EBF4F58FC708, A723EDEE6E664E22);
	}

	static ::System::Void EFD733EC05D45CE6(::miHoYo::HYG::Entities::NPCLogicData* FC2464199B4C99B0, ::System::Int32 E8D4A7C7CBAF53D3, ::System::String* A723EDEE6E664E22)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::NPCLogicData*, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + BAADEC93906575DC_EFD733EC05D45CE6_OFFSET))(FC2464199B4C99B0, E8D4A7C7CBAF53D3, A723EDEE6E664E22);
	}

	static ::System::UInt32 FB1E3B354C37B1DA()
	{
		return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + BAADEC93906575DC_FB1E3B354C37B1DA_OFFSET))();
	}

	static ::System::Boolean ED417B88B1C810BE(::System::UInt32 B788E12567C9D8B4)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + BAADEC93906575DC_ED417B88B1C810BE_OFFSET))(B788E12567C9D8B4);
	}

	static ::System::Void ADDDD152080365D1()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BAADEC93906575DC_ADDDD152080365D1_OFFSET))();
	}

	static ::System::Void FDAD6ADB54140B22(::miHoYo::HYG::Entities::NPCLogicData* FC2464199B4C99B0, ::System::UInt32 FA154F5302D23026, ::System::String* A723EDEE6E664E22)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::NPCLogicData*, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + BAADEC93906575DC_FDAD6ADB54140B22_OFFSET))(FC2464199B4C99B0, FA154F5302D23026, A723EDEE6E664E22);
	}
};
