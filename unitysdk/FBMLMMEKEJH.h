#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BPKIOOPMCED;
class EHKAKHCIPKA;

#define FBMLMMEKEJH_BKNMPBDODHB_OFFSET UNITYSDK_OFFSET(0x1732C030)
#define FBMLMMEKEJH_NAACKBMJPMN_OFFSET UNITYSDK_OFFSET(0x1732BF90)
#define FBMLMMEKEJH_OAEAODFGCHI_OFFSET UNITYSDK_OFFSET(0x1732BFE0)
#define FBMLMMEKEJH__CTOR_OFFSET UNITYSDK_OFFSET(0x1732C080)

inline static constexpr unsigned int FBMLMMEKEJH_TypeDefinitionIndex = 84300;

class FBMLMMEKEJH : public ::System::Object
{
public:
	::BPKIOOPMCED* NAOLGHKEOAG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBMLMMEKEJH__CTOR_OFFSET))(this);
	}

	::System::Void NAACKBMJPMN(::EHKAKHCIPKA* FPDFGFEMICH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + FBMLMMEKEJH_NAACKBMJPMN_OFFSET))(this, FPDFGFEMICH);
	}

	::System::Void OAEAODFGCHI(::EHKAKHCIPKA* FPDFGFEMICH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + FBMLMMEKEJH_OAEAODFGCHI_OFFSET))(this, FPDFGFEMICH);
	}

	::System::Void BKNMPBDODHB(::EHKAKHCIPKA* FPDFGFEMICH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + FBMLMMEKEJH_BKNMPBDODHB_OFFSET))(this, FPDFGFEMICH);
	}
};
