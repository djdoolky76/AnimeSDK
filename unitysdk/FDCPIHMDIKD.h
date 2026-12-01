#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LDHGCBKDAMB.h"

class AOJPDLNHIPG;
class JBHDMMEJIFP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FDCPIHMDIKD_CMFAIGMLINH_OFFSET UNITYSDK_OFFSET(0x16CA0F90)
#define FDCPIHMDIKD_DGGCELGHFBN_OFFSET UNITYSDK_OFFSET(0x16CA1280)
#define FDCPIHMDIKD_JABEHDCGJOM_OFFSET UNITYSDK_OFFSET(0x16CA1080)
#define FDCPIHMDIKD_JKCAIIFMMLP_OFFSET UNITYSDK_OFFSET(0x16CA0D90)
#define FDCPIHMDIKD_KDKJJNIKGGK_OFFSET UNITYSDK_OFFSET(0x16CA17C0)
#define FDCPIHMDIKD_MKAFGPJBDCO_OFFSET UNITYSDK_OFFSET(0x16CA15E0)
#define FDCPIHMDIKD_ONSTART_OFFSET UNITYSDK_OFFSET(0x16CA0D50)
#define FDCPIHMDIKD__CTOR_OFFSET UNITYSDK_OFFSET(0x16CA0EF0)

inline static constexpr unsigned int FDCPIHMDIKD_TypeDefinitionIndex = 87302;

class FDCPIHMDIKD : public ::LDHGCBKDAMB
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* NAAIFCFHLHO; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDCPIHMDIKD__CTOR_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDCPIHMDIKD_ONSTART_OFFSET))(this);
	}

	::System::Void JKCAIIFMMLP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDCPIHMDIKD_JKCAIIFMMLP_OFFSET))(this);
	}

	::System::Void CMFAIGMLINH(::System::String* NPEBDKCKMOI, ::System::String* BGINJCADKGA, ::System::Int32 BAOFJNDGGCL, ::System::Int32 DFIICEFONJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + FDCPIHMDIKD_CMFAIGMLINH_OFFSET))(this, NPEBDKCKMOI, BGINJCADKGA, BAOFJNDGGCL, DFIICEFONJO);
	}

	::System::Void JABEHDCGJOM(::AOJPDLNHIPG* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::AOJPDLNHIPG*))((::PBYTE)hIl2Cpp + FDCPIHMDIKD_JABEHDCGJOM_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void DGGCELGHFBN(::System::UInt32 BNJFNCAHJAB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FDCPIHMDIKD_DGGCELGHFBN_OFFSET))(this, BNJFNCAHJAB);
	}

	::System::Void MKAFGPJBDCO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDCPIHMDIKD_MKAFGPJBDCO_OFFSET))(this);
	}

	::System::Void KDKJJNIKGGK(::JBHDMMEJIFP* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::JBHDMMEJIFP*))((::PBYTE)hIl2Cpp + FDCPIHMDIKD_KDKJJNIKGGK_OFFSET))(this, KGJJFADDCOI);
	}
};
