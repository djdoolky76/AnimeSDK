#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HJHDHIOGGAI;
class LJNPHAJMIKB;
namespace MoleMole { class UIBaseController; }
namespace System { template <typename T> class Action_1; }

#define KKJDIGNNBNK_BKOLPKECEKI_OFFSET UNITYSDK_OFFSET(0x15B71930)
#define KKJDIGNNBNK_FCMCFAJKCED_1_OFFSET UNITYSDK_OFFSET(0x15B719B0)
#define KKJDIGNNBNK_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x15B71940)
#define KKJDIGNNBNK_NNOOHLCPLOF_OFFSET UNITYSDK_OFFSET(0x15B717E0)
#define KKJDIGNNBNK_PKOAEMHKFGA_OFFSET UNITYSDK_OFFSET(0x15B712D0)
#define KKJDIGNNBNK__CTOR_OFFSET UNITYSDK_OFFSET(0x15B71920)

inline static constexpr unsigned int KKJDIGNNBNK_TypeDefinitionIndex = 52133;

class KKJDIGNNBNK : public ::System::Object
{
public:
	::System::Action_1<::HJHDHIOGGAI*>* CFPCBAJKBBH; // 0x10
	::MoleMole::UIBaseController* GJNABCAEPAO; // 0x18
	::System::Boolean JOKAMPAPEIF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKJDIGNNBNK__CTOR_OFFSET))(this);
	}

	::System::Void PKOAEMHKFGA(::LJNPHAJMIKB* JFOCNGJBBPF, ::MoleMole::UIBaseController* IEODKEPBPLP)
	{
		return ((::System::Void(*)(::PVOID, ::LJNPHAJMIKB*, ::MoleMole::UIBaseController*))((::PBYTE)hIl2Cpp + KKJDIGNNBNK_PKOAEMHKFGA_OFFSET))(this, JFOCNGJBBPF, IEODKEPBPLP);
	}

	::System::Void NNOOHLCPLOF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKJDIGNNBNK_NNOOHLCPLOF_OFFSET))(this);
	}

	::MoleMole::UIBaseController* BKOLPKECEKI()
	{
		return ((::MoleMole::UIBaseController*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKJDIGNNBNK_BKOLPKECEKI_OFFSET))(this);
	}

	static ::KKJDIGNNBNK* FCMCFAJKCED()
	{
		return ((::KKJDIGNNBNK*(*)())((::PBYTE)hIl2Cpp + KKJDIGNNBNK_FCMCFAJKCED_OFFSET))();
	}

	static ::KKJDIGNNBNK* FCMCFAJKCED_1(::LJNPHAJMIKB* JFOCNGJBBPF, ::MoleMole::UIBaseController* IEODKEPBPLP)
	{
		return ((::KKJDIGNNBNK*(*)(::LJNPHAJMIKB*, ::MoleMole::UIBaseController*))((::PBYTE)hIl2Cpp + KKJDIGNNBNK_FCMCFAJKCED_1_OFFSET))(JFOCNGJBBPF, IEODKEPBPLP);
	}
};
