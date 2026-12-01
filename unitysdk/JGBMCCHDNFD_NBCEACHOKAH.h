#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"

class JGBMCCHDNFD;
class NDKJIHGIPPC;

#define JGBMCCHDNFD_NBCEACHOKAH_DEHEHCOBCDL_OFFSET UNITYSDK_OFFSET(0x165C1950)
#define JGBMCCHDNFD_NBCEACHOKAH_FNFOIAKEANG_OFFSET UNITYSDK_OFFSET(0x165C1980)
#define JGBMCCHDNFD_NBCEACHOKAH__CTOR_OFFSET UNITYSDK_OFFSET(0x165C1940)

inline static constexpr unsigned int JGBMCCHDNFD_NBCEACHOKAH_TypeDefinitionIndex = 62065;

class JGBMCCHDNFD_NBCEACHOKAH : public ::System::Object
{
public:
	::NDKJIHGIPPC* ACAJMGBGFHD; // 0x10
	::JGBMCCHDNFD* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGBMCCHDNFD_NBCEACHOKAH__CTOR_OFFSET))(this);
	}

	::System::Void DEHEHCOBCDL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGBMCCHDNFD_NBCEACHOKAH_DEHEHCOBCDL_OFFSET))(this);
	}

	::System::Void FNFOIAKEANG(::MoleMole::HollowChessboard::HollowCell PCFDCCAFEGO, ::MoleMole::HollowChessboard::HollowCell MDIDIAOPKEI, ::MoleMole::HollowChessboard::HollowCell GOPGFMPGLAA, ::MoleMole::HollowChessboard::HollowCell MHPFMEMMLOO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + JGBMCCHDNFD_NBCEACHOKAH_FNFOIAKEANG_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI, GOPGFMPGLAA, MHPFMEMMLOO);
	}
};
