#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define EMJAMNEDNCG_KCEJPKDEAKA_BFLCECHKMHI_OFFSET UNITYSDK_OFFSET(0x12F2BE00)
#define EMJAMNEDNCG_KCEJPKDEAKA_DNCKFEPPHPB_OFFSET UNITYSDK_OFFSET(0x12F2BE80)
#define EMJAMNEDNCG_KCEJPKDEAKA_JGJPCMGHABO_OFFSET UNITYSDK_OFFSET(0x12F2BE40)
#define EMJAMNEDNCG_KCEJPKDEAKA_PNGLFBNDBPL_OFFSET UNITYSDK_OFFSET(0x12F2BE50)
#define EMJAMNEDNCG_KCEJPKDEAKA__CTOR_OFFSET UNITYSDK_OFFSET(0x12F2BDF0)

inline static constexpr unsigned int EMJAMNEDNCG_KCEJPKDEAKA_TypeDefinitionIndex = 58297;

class EMJAMNEDNCG_KCEJPKDEAKA : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Double>* ANAFEBODOKA; // 0x10
	::System::Double HPILIAKKAAI; // 0x18
	::System::Boolean BJCIFNOEJLJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_KCEJPKDEAKA__CTOR_OFFSET))(this);
	}

	::System::Void BFLCECHKMHI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_KCEJPKDEAKA_BFLCECHKMHI_OFFSET))(this);
	}

	::System::Boolean JGJPCMGHABO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_KCEJPKDEAKA_JGJPCMGHABO_OFFSET))(this);
	}

	::System::Void PNGLFBNDBPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_KCEJPKDEAKA_PNGLFBNDBPL_OFFSET))(this);
	}

	::System::Boolean DNCKFEPPHPB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_KCEJPKDEAKA_DNCKFEPPHPB_OFFSET))(this);
	}
};
