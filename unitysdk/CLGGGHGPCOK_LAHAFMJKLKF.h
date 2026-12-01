#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CLGGGHGPCOK;

#define CLGGGHGPCOK_LAHAFMJKLKF_EELPANILJPP_OFFSET UNITYSDK_OFFSET(0x199EC5F0)
#define CLGGGHGPCOK_LAHAFMJKLKF_EHGIICJMILK_OFFSET UNITYSDK_OFFSET(0x199EC630)
#define CLGGGHGPCOK_LAHAFMJKLKF_IBFMIDIAKPH_OFFSET UNITYSDK_OFFSET(0x199EC600)
#define CLGGGHGPCOK_LAHAFMJKLKF_LKABHIOLPLN_OFFSET UNITYSDK_OFFSET(0x199EC660)
#define CLGGGHGPCOK_LAHAFMJKLKF__CTOR_OFFSET UNITYSDK_OFFSET(0x199EC5E0)

inline static constexpr unsigned int CLGGGHGPCOK_LAHAFMJKLKF_TypeDefinitionIndex = 74020;

class CLGGGHGPCOK_LAHAFMJKLKF : public ::System::Object
{
public:
	::CLGGGHGPCOK* FNBOEMNMCMG; // 0x10
	::System::Boolean CAEMKIABLEJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLGGGHGPCOK_LAHAFMJKLKF__CTOR_OFFSET))(this);
	}

	::System::Boolean EELPANILJPP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CLGGGHGPCOK_LAHAFMJKLKF_EELPANILJPP_OFFSET))(this);
	}

	::System::Boolean IBFMIDIAKPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CLGGGHGPCOK_LAHAFMJKLKF_IBFMIDIAKPH_OFFSET))(this);
	}

	::System::Void EHGIICJMILK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLGGGHGPCOK_LAHAFMJKLKF_EHGIICJMILK_OFFSET))(this);
	}

	::System::Void LKABHIOLPLN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLGGGHGPCOK_LAHAFMJKLKF_LKABHIOLPLN_OFFSET))(this);
	}
};
