#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NNFNHLFMPAG;
namespace MoleMole { class UIGroceryActivityPageController; }

#define MHOPNGNKLAP_ILAKFFFGLIM_OFFSET UNITYSDK_OFFSET(0x123109C0)
#define MHOPNGNKLAP_LIEPBCFGJLP_OFFSET UNITYSDK_OFFSET(0x12310A40)
#define MHOPNGNKLAP_MIAKDEFKODK_OFFSET UNITYSDK_OFFSET(0x12310A00)
#define MHOPNGNKLAP__CTOR_OFFSET UNITYSDK_OFFSET(0x12310A80)

inline static constexpr unsigned int MHOPNGNKLAP_TypeDefinitionIndex = 62998;

class MHOPNGNKLAP : public ::System::Object
{
public:
	::MoleMole::UIGroceryActivityPageController* IEODKEPBPLP; // 0x10
	::NNFNHLFMPAG* GKEHPGJJNFI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHOPNGNKLAP__CTOR_OFFSET))(this);
	}

	::System::Void ILAKFFFGLIM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHOPNGNKLAP_ILAKFFFGLIM_OFFSET))(this);
	}

	::System::Void MIAKDEFKODK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHOPNGNKLAP_MIAKDEFKODK_OFFSET))(this);
	}

	::System::Void LIEPBCFGJLP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHOPNGNKLAP_LIEPBCFGJLP_OFFSET))(this);
	}
};
