#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MoleMole/EntityHandle.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define DBPBMBBECCM_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x19A068F0)
#define DBPBMBBECCM_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x19A06860)
#define DBPBMBBECCM_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x19A06AB0)
#define DBPBMBBECCM_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x19A066B0)
#define DBPBMBBECCM_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x19A06990)
#define DBPBMBBECCM__CCTOR_OFFSET UNITYSDK_OFFSET(0x19A067E0)
#define DBPBMBBECCM__CTOR_OFFSET UNITYSDK_OFFSET(0x19A06850)

inline static constexpr unsigned int DBPBMBBECCM_TypeDefinitionIndex = 74806;

class DBPBMBBECCM : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x1E; // 0x0
	::System::Collections::Generic::List_1<::MoleMole::EntityHandle>* JGHNDMMMFKN; // 0x20
	::MoleMole::EntityHandle EIALPINBAME; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DBPBMBBECCM__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPBMBBECCM__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPBMBBECCM_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPBMBBECCM_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPBMBBECCM_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::MoleMole::EntityHandle GPJKHCPPPGK, ::System::Collections::Generic::List_1<::MoleMole::EntityHandle>* JPPJJMHPBFL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle, ::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*))((::PBYTE)hIl2Cpp + DBPBMBBECCM_PJPMNEMEHCJ_OFFSET))(this, GPJKHCPPPGK, JPPJJMHPBFL);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPBMBBECCM_KNGGFBIANFE_OFFSET))(this);
	}
};
