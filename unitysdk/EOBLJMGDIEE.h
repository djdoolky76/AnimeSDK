#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EOBLJMGDIEE_DBCEOMOGEGB.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MoleMole/Config/AidAttackType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define EOBLJMGDIEE_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x1731ACC0)
#define EOBLJMGDIEE_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1731A990)
#define EOBLJMGDIEE_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1731AD60)
#define EOBLJMGDIEE_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1731A820)
#define EOBLJMGDIEE_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1731AA20)
#define EOBLJMGDIEE__CCTOR_OFFSET UNITYSDK_OFFSET(0x1731A910)
#define EOBLJMGDIEE__CTOR_OFFSET UNITYSDK_OFFSET(0x1731A980)

inline static constexpr unsigned int EOBLJMGDIEE_TypeDefinitionIndex = 61879;

class EOBLJMGDIEE : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xB; // 0x0
	::System::Collections::Generic::HashSet_1<::System::String*>* KMPJBBFDMKE; // 0x20
	::MoleMole::Config::AidAttackType CCFIEEEMJLM; // 0x28
	::EOBLJMGDIEE_DBCEOMOGEGB LNDMDFLKHAH; // 0x2C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EOBLJMGDIEE__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOBLJMGDIEE__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOBLJMGDIEE_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOBLJMGDIEE_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::EOBLJMGDIEE_DBCEOMOGEGB ONMDOGICFLB, ::MoleMole::Config::AidAttackType OPNPCFPBAAN, ::System::Collections::Generic::HashSet_1<::System::String*>* JJIAKJHIJAI)
	{
		return ((::System::Void(*)(::PVOID, ::EOBLJMGDIEE_DBCEOMOGEGB, ::MoleMole::Config::AidAttackType, ::System::Collections::Generic::HashSet_1<::System::String*>*))((::PBYTE)hIl2Cpp + EOBLJMGDIEE_PJPMNEMEHCJ_OFFSET))(this, ONMDOGICFLB, OPNPCFPBAAN, JJIAKJHIJAI);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOBLJMGDIEE_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOBLJMGDIEE_KNGGFBIANFE_OFFSET))(this);
	}
};
