#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEDGMEGNFCG.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardUID.h"
#include "unitysdk/MoleMole/HollowChessboard/RenderDataHandle.h"

#define JACONJDCOCI_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x163A4A60)
#define JACONJDCOCI_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x163A48D0)
#define JACONJDCOCI_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x163A4AF0)
#define JACONJDCOCI_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x163A49A0)
#define JACONJDCOCI__CCTOR_OFFSET UNITYSDK_OFFSET(0x163A4920)
#define JACONJDCOCI__CTOR_OFFSET UNITYSDK_OFFSET(0x163A4A50)

inline static constexpr unsigned int JACONJDCOCI_TypeDefinitionIndex = 85185;

class JACONJDCOCI : public ::EEDGMEGNFCG
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x225; // 0x0
	::MoleMole::HollowChessboard::RenderDataHandle AKPNCEOJMEJ; // 0x50
	::MoleMole::HollowChessboard::HollowChessboardUID KFPKNOMICAL; // 0x60
	::System::Boolean FPEIMAGMGNI; // 0x68

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JACONJDCOCI__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JACONJDCOCI__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JACONJDCOCI_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JACONJDCOCI_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JACONJDCOCI_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::JACONJDCOCI* GNKOMIEMKDG()
	{
		return ((::JACONJDCOCI*(*)())((::PBYTE)hIl2Cpp + JACONJDCOCI_GNKOMIEMKDG_OFFSET))();
	}
};
