#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMAEGAOCBAK;
namespace MoleMole { class UIHandBookChangeWishlistTargetRowWidgetController; }
namespace System { template <typename T> class Action_1; }

#define COKBJICCJFG__CTOR_OFFSET UNITYSDK_OFFSET(0x1397A1E0)

inline static constexpr unsigned int COKBJICCJFG_TypeDefinitionIndex = 75094;

class COKBJICCJFG : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::UIHandBookChangeWishlistTargetRowWidgetController*>* LNFFOJAGHCI; // 0x10
	::OMAEGAOCBAK* JHHGGMHAEBM; // 0x18
	::System::Int32 NMJKJCANHOH; // 0x20
	::System::Boolean EBNFIAKILFE; // 0x24
	::System::Boolean GIGKFHIDLPN; // 0x25
	::System::Byte _padding0[0x2];
	::System::Int32 LMBOICFOGJH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COKBJICCJFG__CTOR_OFFSET))(this);
	}
};
