#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Album/PhotoImageFormat.h"
#include "unitysdk/miHoYo/HYG/Album/PhotoTextureUsage.h"

namespace System { class Action; }

#define FDEB612DBD02AEDD_A526D6C339EE6281_OFFSET UNITYSDK_OFFSET(0xB44D930)
#define FDEB612DBD02AEDD_A55F48FA3283D32D_OFFSET UNITYSDK_OFFSET(0xB426150)
#define FDEB612DBD02AEDD_A8343B08EBD336DE_OFFSET UNITYSDK_OFFSET(0xB427570)
#define FDEB612DBD02AEDD_B377325611C3C41D_OFFSET UNITYSDK_OFFSET(0xB44DAC0)
#define FDEB612DBD02AEDD_B96AE58FFEBC8287_OFFSET UNITYSDK_OFFSET(0xB44D720)
#define FDEB612DBD02AEDD_E8280B8DE4A71042_OFFSET UNITYSDK_OFFSET(0xB44D680)
#define FDEB612DBD02AEDD_F430B4F4783998C6_OFFSET UNITYSDK_OFFSET(0xB44D5E0)
#define FDEB612DBD02AEDD__CCTOR_OFFSET UNITYSDK_OFFSET(0xB44DAA0)

inline static constexpr unsigned int FDEB612DBD02AEDD_TypeDefinitionIndex = 904;

class FDEB612DBD02AEDD : public ::System::Object
{
public:
	static ::System::Action** StaticGet_B743E175F8F67C6C()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(FDEB612DBD02AEDD_TypeDefinitionIndex)->GetStaticField(0xC3E8, 2);
	}
	static ::System::Boolean* StaticGet_FA650B38BFE81F2C()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(FDEB612DBD02AEDD_TypeDefinitionIndex)->GetStaticField(0x7D84, 1);
	}
	static ::System::Boolean* StaticGet_AAB7AB713291C861()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(FDEB612DBD02AEDD_TypeDefinitionIndex)->GetStaticField(0x7D85, 1);
	}
	static ::System::Boolean* StaticGet_AF4458902304F705()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(FDEB612DBD02AEDD_TypeDefinitionIndex)->GetStaticField(0x7D86, 1);
	}
	static ::miHoYo::HYG::Album::PhotoImageFormat* StaticGet_EDF607FF807DA4D0()
	{
		return (::miHoYo::HYG::Album::PhotoImageFormat*)Il2CppClass::FromTypeDefinitionIndex(FDEB612DBD02AEDD_TypeDefinitionIndex)->GetStaticField(0x7D88, 1);
	}
	// static const ::System::Int32 FA57BF09CC98DE9C = 0x5A; // 0x0
	// static const ::System::Int32 A137BD1A20E2FBE0 = 0x800; // 0x0
	// static const ::System::Int32 BBA81E476E277ABC = 0x4B; // 0x0
	// static const ::System::Int32 A3BBD24693736FA5 = 0x55; // 0x0
	// static const ::System::Int32 E656B1CA3A9D1943 = 0x100; // 0x0
	// static const ::System::Int32 BCAF4898B04E561A = 0x300; // 0x0
	// static const ::System::Int32 BB90C0FDF3E2183D = 0x4; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FDEB612DBD02AEDD__CCTOR_OFFSET))();
	}

	static ::System::Void F430B4F4783998C6(::System::Action* E195662459BB85EA)
	{
		return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + FDEB612DBD02AEDD_F430B4F4783998C6_OFFSET))(E195662459BB85EA);
	}

	static ::System::Void E8280B8DE4A71042(::System::Action* E195662459BB85EA)
	{
		return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + FDEB612DBD02AEDD_E8280B8DE4A71042_OFFSET))(E195662459BB85EA);
	}

	static ::System::Int32 B96AE58FFEBC8287(::System::Single E4A9D8168533B1CC)
	{
		return ((::System::Int32(*)(::System::Single))((::PBYTE)hIl2Cpp + FDEB612DBD02AEDD_B96AE58FFEBC8287_OFFSET))(E4A9D8168533B1CC);
	}

	static ::System::Single A526D6C339EE6281()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + FDEB612DBD02AEDD_A526D6C339EE6281_OFFSET))();
	}

	static ::System::Boolean A55F48FA3283D32D(::miHoYo::HYG::Album::PhotoTextureUsage E39314039570C0C4)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Album::PhotoTextureUsage))((::PBYTE)hIl2Cpp + FDEB612DBD02AEDD_A55F48FA3283D32D_OFFSET))(E39314039570C0C4);
	}

	static ::System::Int32 A8343B08EBD336DE(::System::Int32 F0C4195D45FF4AC5)
	{
		return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + FDEB612DBD02AEDD_A8343B08EBD336DE_OFFSET))(F0C4195D45FF4AC5);
	}

	static ::System::Void B377325611C3C41D()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FDEB612DBD02AEDD_B377325611C3C41D_OFFSET))();
	}
};
