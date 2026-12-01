#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define MNCDFPLFKHO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x12327830)
#define MNCDFPLFKHO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x12327BE0)
#define MNCDFPLFKHO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x12327980)
#define MNCDFPLFKHO__CTOR_OFFSET UNITYSDK_OFFSET(0x12327AB0)

inline static constexpr unsigned int MNCDFPLFKHO_TypeDefinitionIndex = 83290;

class MNCDFPLFKHO : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::UnityEngine::Vector3>* MAPGADNJNOA; // 0x28
	::PALBHFKANAL_1<::UnityEngine::Vector3>* LBBHAPFGIJM; // 0x30
	::PALBHFKANAL_1<::System::Int32>* MAPAPIPEJMD; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNCDFPLFKHO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNCDFPLFKHO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MNCDFPLFKHO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNCDFPLFKHO_BNAEBGCGAEL_OFFSET))(this);
	}
};
