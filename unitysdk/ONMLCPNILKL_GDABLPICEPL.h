#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/GFFJFFCMDGN.h"

class MonoUITableScrollV2;
class ONMLCPNILKL;
namespace MoleMole { class ScrollViewItemWidgetController; }
namespace System::Collections { class IEnumerable; }

#define ONMLCPNILKL_GDABLPICEPL_HMNDDJNDAKL_OFFSET UNITYSDK_OFFSET(0x15378240)
#define ONMLCPNILKL_GDABLPICEPL_LCDBBMANCBM_OFFSET UNITYSDK_OFFSET(0x15378220)
#define ONMLCPNILKL_GDABLPICEPL_MDOHKIOLDIJ_OFFSET UNITYSDK_OFFSET(0x15378180)
#define ONMLCPNILKL_GDABLPICEPL__CTOR_OFFSET UNITYSDK_OFFSET(0x15378170)

inline static constexpr unsigned int ONMLCPNILKL_GDABLPICEPL_TypeDefinitionIndex = 87278;

class ONMLCPNILKL_GDABLPICEPL : public ::System::Object
{
public:
	::MonoUITableScrollV2* MDLKMNGAIGK; // 0x10
	::ONMLCPNILKL* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONMLCPNILKL_GDABLPICEPL__CTOR_OFFSET))(this);
	}

	::MoleMole::ScrollViewItemWidgetController* MDOHKIOLDIJ(::GFFJFFCMDGN FIOJACKOECH)
	{
		return ((::MoleMole::ScrollViewItemWidgetController*(*)(::PVOID, ::GFFJFFCMDGN))((::PBYTE)hIl2Cpp + ONMLCPNILKL_GDABLPICEPL_MDOHKIOLDIJ_OFFSET))(this, FIOJACKOECH);
	}

	::System::Collections::IEnumerable* LCDBBMANCBM()
	{
		return ((::System::Collections::IEnumerable*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONMLCPNILKL_GDABLPICEPL_LCDBBMANCBM_OFFSET))(this);
	}

	::System::Boolean HMNDDJNDAKL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ONMLCPNILKL_GDABLPICEPL_HMNDDJNDAKL_OFFSET))(this);
	}
};
