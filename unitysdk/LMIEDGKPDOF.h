#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEDGMEGNFCG.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardUID.h"

class GNDAODMALKK;
namespace MoleMole::HollowChessboard { class HollowEntity; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LMIEDGKPDOF_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1D333D60)
#define LMIEDGKPDOF_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1D3339B0)
#define LMIEDGKPDOF_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1D333DF0)
#define LMIEDGKPDOF_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1D333A80)
#define LMIEDGKPDOF__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D333A00)
#define LMIEDGKPDOF__CTOR_OFFSET UNITYSDK_OFFSET(0x1D333B90)

inline static constexpr unsigned int LMIEDGKPDOF_TypeDefinitionIndex = 52004;

class LMIEDGKPDOF : public ::EEDGMEGNFCG
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x21A; // 0x0
	::GNDAODMALKK* POCPNMHCGLJ; // 0x50
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::MoleMole::HollowChessboard::HollowEntity*>* HKCLDIEIMCB; // 0x58
	::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowChessboardUID, ::System::UInt32>* NACEMIKAHJJ; // 0x60

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LMIEDGKPDOF__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMIEDGKPDOF__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMIEDGKPDOF_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMIEDGKPDOF_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMIEDGKPDOF_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::LMIEDGKPDOF* GNKOMIEMKDG()
	{
		return ((::LMIEDGKPDOF*(*)())((::PBYTE)hIl2Cpp + LMIEDGKPDOF_GNKOMIEMKDG_OFFSET))();
	}
};
