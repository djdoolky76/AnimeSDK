#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CJLGAHPBMNL.h"
#include "unitysdk/MoleMole/ESystemSettingType.h"

class EEONKHCODBK;
namespace System { class String; }

#define IINNLGNINEA_AMODCOAIIBO_OFFSET UNITYSDK_OFFSET(0x18A3AE10)
#define IINNLGNINEA_BLICLAAJOEF_OFFSET UNITYSDK_OFFSET(0x18A3AD10)
#define IINNLGNINEA_CKMEBAEGGEI_OFFSET UNITYSDK_OFFSET(0x18A3AE00)
#define IINNLGNINEA_DEEGDPELJNF_OFFSET UNITYSDK_OFFSET(0x18A3ADF0)
#define IINNLGNINEA_FDGLJPJJIPP_OFFSET UNITYSDK_OFFSET(0x18A3AE20)
#define IINNLGNINEA_GHFFACKDENC_OFFSET UNITYSDK_OFFSET(0x18A3A690)
#define IINNLGNINEA_IAJELPFGHJA_OFFSET UNITYSDK_OFFSET(0x18A3A6F0)
#define IINNLGNINEA_IDAAAMJDDDJ_OFFSET UNITYSDK_OFFSET(0x18A3A610)
#define IINNLGNINEA_KIPEPOKAMNH_OFFSET UNITYSDK_OFFSET(0x18A3A8B0)
#define IINNLGNINEA_LHJLIPBFLFM_OFFSET UNITYSDK_OFFSET(0x18A3AC60)
#define IINNLGNINEA_LPFPJHMKOMP_OFFSET UNITYSDK_OFFSET(0x18A3AD00)
#define IINNLGNINEA__CTOR_OFFSET UNITYSDK_OFFSET(0x18A3ACF0)

inline static constexpr unsigned int IINNLGNINEA_TypeDefinitionIndex = 44737;

class IINNLGNINEA : public ::CJLGAHPBMNL
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IINNLGNINEA__CTOR_OFFSET))(this);
	}

	::System::Void IDAAAMJDDDJ(::System::String*& FFMCJIIHGIP, ::System::String*& OABJLENODOO, ::System::String*& NHMMHOFLBJC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*&, ::System::String*&, ::System::String*&))((::PBYTE)hIl2Cpp + IINNLGNINEA_IDAAAMJDDDJ_OFFSET))(this, FFMCJIIHGIP, OABJLENODOO, NHMMHOFLBJC);
	}

	::System::Int32 GHFFACKDENC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IINNLGNINEA_GHFFACKDENC_OFFSET))(this);
	}

	::System::Void KIPEPOKAMNH(::EEONKHCODBK* AFPEGJNOBDA)
	{
		return ((::System::Void(*)(::PVOID, ::EEONKHCODBK*))((::PBYTE)hIl2Cpp + IINNLGNINEA_KIPEPOKAMNH_OFFSET))(this, AFPEGJNOBDA);
	}

	::System::Boolean LHJLIPBFLFM(::MoleMole::ESystemSettingType OPELFPGAEOE, ::System::Boolean& FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::ESystemSettingType, ::System::Boolean&))((::PBYTE)hIl2Cpp + IINNLGNINEA_LHJLIPBFLFM_OFFSET))(this, OPELFPGAEOE, FEJGHKDKIIL);
	}

	::System::Void LPFPJHMKOMP(::EEONKHCODBK* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::EEONKHCODBK*))((::PBYTE)hIl2Cpp + IINNLGNINEA_LPFPJHMKOMP_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::UInt32 BLICLAAJOEF()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + IINNLGNINEA_BLICLAAJOEF_OFFSET))(this);
	}

	::System::Void DEEGDPELJNF(::System::String*& JHCNJMPAMGC, ::System::String*& HKHKMBJKEBI, ::System::String*& JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*&, ::System::String*&, ::System::String*&))((::PBYTE)hIl2Cpp + IINNLGNINEA_DEEGDPELJNF_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Int32 CKMEBAEGGEI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IINNLGNINEA_CKMEBAEGGEI_OFFSET))(this);
	}

	::System::UInt32 AMODCOAIIBO()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + IINNLGNINEA_AMODCOAIIBO_OFFSET))(this);
	}

	static ::System::Int32 IAJELPFGHJA()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + IINNLGNINEA_IAJELPFGHJA_OFFSET))();
	}

	::System::Boolean FDGLJPJJIPP(::MoleMole::ESystemSettingType JHCNJMPAMGC, ::System::Boolean& HKHKMBJKEBI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::ESystemSettingType, ::System::Boolean&))((::PBYTE)hIl2Cpp + IINNLGNINEA_FDGLJPJJIPP_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
