#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define PDKBAIFGAPH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13108030)
#define PDKBAIFGAPH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13108790)
#define PDKBAIFGAPH_IJJEBKJFEAG_OFFSET UNITYSDK_OFFSET(0x13108350)
#define PDKBAIFGAPH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13108230)
#define PDKBAIFGAPH__CTOR_OFFSET UNITYSDK_OFFSET(0x13108610)

inline static constexpr unsigned int PDKBAIFGAPH_TypeDefinitionIndex = 82507;

class PDKBAIFGAPH : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CMBGOPMGHIE; // 0x18
	::PALBHFKANAL_1<::UnityEngine::Vector2>* CKEMAJJGJGB; // 0x20
	::PALBHFKANAL_1<::System::Boolean>* NMAPMABOMIM; // 0x28
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x30
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* POCDLADFELM; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDKBAIFGAPH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDKBAIFGAPH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PDKBAIFGAPH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDKBAIFGAPH_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void IJJEBKJFEAG(::MoleMole::EntityHandle DOPHAHOJDMD, ::System::Boolean BECIIMGNPCK, ::UnityEngine::Vector2 FEJHAPHGGBA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle, ::System::Boolean, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + PDKBAIFGAPH_IJJEBKJFEAG_OFFSET))(this, DOPHAHOJDMD, BECIIMGNPCK, FEJHAPHGGBA);
	}
};
