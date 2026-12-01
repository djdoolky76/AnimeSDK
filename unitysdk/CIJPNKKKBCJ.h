#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLNNEIJCMLO.h"
#include "unitysdk/System/Object.h"

class JEPJOCBDDON;
class MIIGDMOJDLB;
namespace MoleMole { class ActivityWidgetContext; }
namespace MoleMole { class UIControllerContextBase; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CIJPNKKKBCJ_PHOOKNPEKEB_OFFSET UNITYSDK_OFFSET(0x1394E800)
#define CIJPNKKKBCJ_PMNHPFBGAJF_OFFSET UNITYSDK_OFFSET(0x1394FD30)
#define CIJPNKKKBCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1394E7F0)

inline static constexpr unsigned int CIJPNKKKBCJ_TypeDefinitionIndex = 96893;

class CIJPNKKKBCJ : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::LLNNEIJCMLO, ::System::Action_2<::JEPJOCBDDON*, ::MoleMole::UIControllerContextBase*>*>* FLDMAEEONCO; // 0x10
	::System::Collections::Generic::Dictionary_2<::LLNNEIJCMLO, ::System::Func_2<::MoleMole::ActivityWidgetContext*, ::MIIGDMOJDLB*>*>* HNIEGGKMNNE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIJPNKKKBCJ__CTOR_OFFSET))(this);
	}

	::System::Void PHOOKNPEKEB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIJPNKKKBCJ_PHOOKNPEKEB_OFFSET))(this);
	}

	::System::Void PMNHPFBGAJF(::JEPJOCBDDON* MNHKBMECAID, ::MoleMole::UIControllerContextBase* LKHMEAFDPLL)
	{
		return ((::System::Void(*)(::PVOID, ::JEPJOCBDDON*, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + CIJPNKKKBCJ_PMNHPFBGAJF_OFFSET))(this, MNHKBMECAID, LKHMEAFDPLL);
	}
};
