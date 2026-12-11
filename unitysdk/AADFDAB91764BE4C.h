#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/RectInt.h"
#include "unitysdk/miHoYo/HYG/UGC/DitherHandler.h"
#include "unitysdk/miHoYo/HYG/UGC/DitherTrigger_TriggerState.h"

namespace System { class String; }
namespace miHoYo::HYG::UGC { class VolumeData; }

#define AADFDAB91764BE4C_A4FF444E0667202E_OFFSET UNITYSDK_OFFSET(0xCE3DFD0)
#define AADFDAB91764BE4C_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xCE3DD90)
#define AADFDAB91764BE4C_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0xCE3E170)
#define AADFDAB91764BE4C_EEE9B347D4C12B47_OFFSET UNITYSDK_OFFSET(0xCE3DC00)
#define AADFDAB91764BE4C_F0A3A1537F706C77_OFFSET UNITYSDK_OFFSET(0xCE3E0A0)
#define AADFDAB91764BE4C_F25B52332395816E_OFFSET UNITYSDK_OFFSET(0xCE3DA60)
#define AADFDAB91764BE4C_F5F5AACFF8FEAF11_OFFSET UNITYSDK_OFFSET(0xCE3DE30)
#define AADFDAB91764BE4C_FC5C1D30FA232F69_OFFSET UNITYSDK_OFFSET(0xCE3D810)
#define AADFDAB91764BE4C__CTOR_OFFSET UNITYSDK_OFFSET(0xCE3DFC0)

inline static constexpr unsigned int AADFDAB91764BE4C_TypeDefinitionIndex = 16468;

class AADFDAB91764BE4C : public ::miHoYo::HYG::UGC::DitherHandler
{
public:
	::miHoYo::HYG::UGC::VolumeData* EAB0CCA20E31553A; // 0x20
	::UnityEngine::RectInt E8C0CA73046C1A69; // 0x28
	::System::Boolean ACF089CCDFF55B30; // 0x38
	::System::Byte _padding0[0x3];
	::System::UInt32 F13676D2454B6380; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AADFDAB91764BE4C__CTOR_OFFSET))(this);
	}

	::System::Void FC5C1D30FA232F69(::miHoYo::HYG::UGC::DitherTrigger_TriggerState E4A1E691C4AF0F81)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UGC::DitherTrigger_TriggerState))((::PBYTE)hIl2Cpp + AADFDAB91764BE4C_FC5C1D30FA232F69_OFFSET))(this, E4A1E691C4AF0F81);
	}

	::System::Void F25B52332395816E(::System::UInt32 F13676D2454B6380)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AADFDAB91764BE4C_F25B52332395816E_OFFSET))(this, F13676D2454B6380);
	}

	::System::Void EEE9B347D4C12B47()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AADFDAB91764BE4C_EEE9B347D4C12B47_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AADFDAB91764BE4C_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::String* A4FF444E0667202E()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AADFDAB91764BE4C_A4FF444E0667202E_OFFSET))(this);
	}

	::System::Void F0A3A1537F706C77(::System::UInt32 F13676D2454B6380)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AADFDAB91764BE4C_F0A3A1537F706C77_OFFSET))(this, F13676D2454B6380);
	}

	::System::Void E84542482F940AEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AADFDAB91764BE4C_E84542482F940AEF_OFFSET))(this);
	}

	::System::Void F5F5AACFF8FEAF11()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AADFDAB91764BE4C_F5F5AACFF8FEAF11_OFFSET))(this);
	}
};
