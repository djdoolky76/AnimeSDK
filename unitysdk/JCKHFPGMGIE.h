#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LPGMMJKJPBB.h"

class EELHODBOFNO;
namespace System { class Exception; }
namespace System { class String; }

#define JCKHFPGMGIE_BAHOBHDFJJH_OFFSET UNITYSDK_OFFSET(0x18EF2260)
#define JCKHFPGMGIE_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x18EF2210)
#define JCKHFPGMGIE_MKBDINAKLIH_OFFSET UNITYSDK_OFFSET(0x18EF27A0)
#define JCKHFPGMGIE_OAPNBNEGMCO_OFFSET UNITYSDK_OFFSET(0x18EF2620)
#define JCKHFPGMGIE__CTOR_OFFSET UNITYSDK_OFFSET(0x18EF2160)

inline static constexpr unsigned int JCKHFPGMGIE_TypeDefinitionIndex = 41149;

class JCKHFPGMGIE : public ::LPGMMJKJPBB
{
public:
	::System::Int32 BNNJAIDMMHA; // 0x48

	::System::Void _ctor(::System::UInt32 ODKGKHIEGKP, ::System::String* PJINPOCIDOD, ::System::String* IEIMHMKLJFC)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + JCKHFPGMGIE__CTOR_OFFSET))(this, ODKGKHIEGKP, PJINPOCIDOD, IEIMHMKLJFC);
	}

	::System::Void KEEAOKKEBJL(::System::Boolean COLJPCGKKPJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JCKHFPGMGIE_KEEAOKKEBJL_OFFSET))(this, COLJPCGKKPJ);
	}

	::System::Void OAPNBNEGMCO(::EELHODBOFNO* KBHDKLKEMOO, ::System::Exception* MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::EELHODBOFNO*, ::System::Exception*))((::PBYTE)hIl2Cpp + JCKHFPGMGIE_OAPNBNEGMCO_OFFSET))(this, KBHDKLKEMOO, MGGDCJKMBEP);
	}

	::System::Void MKBDINAKLIH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCKHFPGMGIE_MKBDINAKLIH_OFFSET))(this);
	}

	::System::Void BAHOBHDFJJH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCKHFPGMGIE_BAHOBHDFJJH_OFFSET))(this);
	}
};
