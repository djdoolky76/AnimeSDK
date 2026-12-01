#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EEDKBBELBEL;
namespace MoleMole::Config { class DynamicString; }
namespace System { class String; }

#define DGBMHIIAAOH_AMJMLLCPPHI_1_OFFSET UNITYSDK_OFFSET(0x1963F770)
#define DGBMHIIAAOH_AMJMLLCPPHI_OFFSET UNITYSDK_OFFSET(0x1963F6C0)
#define DGBMHIIAAOH_HELLOPEMOCB_OFFSET UNITYSDK_OFFSET(0x1963FAB0)
#define DGBMHIIAAOH_KHOIDADBGKM_OFFSET UNITYSDK_OFFSET(0x1963FA10)
#define DGBMHIIAAOH_LKJPJAPHHPL_OFFSET UNITYSDK_OFFSET(0x1963FB90)
#define DGBMHIIAAOH_NBEHHKMDHAC_OFFSET UNITYSDK_OFFSET(0x1963F820)

inline static constexpr unsigned int DGBMHIIAAOH_TypeDefinitionIndex = 56506;

class DGBMHIIAAOH : public ::System::Object
{
public:
	static ::System::String* AMJMLLCPPHI(::System::String* GJAIDBBKNBF)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + DGBMHIIAAOH_AMJMLLCPPHI_OFFSET))(GJAIDBBKNBF);
	}

	static ::System::String* AMJMLLCPPHI_1(::System::String* GJAIDBBKNBF, ::Il2CppArray<::System::Object*>* JKPKOLGAMFD)
	{
		return ((::System::String*(*)(::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + DGBMHIIAAOH_AMJMLLCPPHI_1_OFFSET))(GJAIDBBKNBF, JKPKOLGAMFD);
	}

	static ::System::String* NBEHHKMDHAC(::System::String* GJAIDBBKNBF)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + DGBMHIIAAOH_NBEHHKMDHAC_OFFSET))(GJAIDBBKNBF);
	}

	static ::System::String* HELLOPEMOCB(::MoleMole::Config::DynamicString* OKFNJABFJPD, ::EEDKBBELBEL* FEDKEGKPIPC)
	{
		return ((::System::String*(*)(::MoleMole::Config::DynamicString*, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + DGBMHIIAAOH_HELLOPEMOCB_OFFSET))(OKFNJABFJPD, FEDKEGKPIPC);
	}

	static ::System::Int32 LKJPJAPHHPL(::System::String* GJAIDBBKNBF)
	{
		return ((::System::Int32(*)(::System::String*))((::PBYTE)hIl2Cpp + DGBMHIIAAOH_LKJPJAPHHPL_OFFSET))(GJAIDBBKNBF);
	}

	static ::System::String* KHOIDADBGKM(::System::String* GJAIDBBKNBF)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + DGBMHIIAAOH_KHOIDADBGKM_OFFSET))(GJAIDBBKNBF);
	}
};
