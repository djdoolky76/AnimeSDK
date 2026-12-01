#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEDGMEGNFCG.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowEntityMoveComponent_MoveCmd.h"
#include "unitysdk/Share/GridDir.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define IIFKPDMEKLN_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1560F4D0)
#define IIFKPDMEKLN_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1560F190)
#define IIFKPDMEKLN_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1560F3C0)
#define IIFKPDMEKLN_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1560F260)
#define IIFKPDMEKLN__CCTOR_OFFSET UNITYSDK_OFFSET(0x1560F1E0)
#define IIFKPDMEKLN__CTOR_OFFSET UNITYSDK_OFFSET(0x1560F320)

inline static constexpr unsigned int IIFKPDMEKLN_TypeDefinitionIndex = 49446;

class IIFKPDMEKLN : public ::EEDGMEGNFCG
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x224; // 0x0
	::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowEntityMoveComponent_MoveCmd>* PEPCBOPJBJI; // 0x50
	::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowEntityMoveComponent_MoveCmd>* AHHPEEKPOEF; // 0x58
	::System::Int32 CBLOEEOLLEE; // 0x60
	::Share::GridDir JDCIMGLKAKM; // 0x64
	::MoleMole::HollowChessboard::HollowEntityMoveComponent_MoveCmd JJNOPFJGIOB; // 0x68

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IIFKPDMEKLN__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIFKPDMEKLN__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IIFKPDMEKLN_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIFKPDMEKLN_ONCLEAN_OFFSET))(this);
	}

	static ::IIFKPDMEKLN* GNKOMIEMKDG()
	{
		return ((::IIFKPDMEKLN*(*)())((::PBYTE)hIl2Cpp + IIFKPDMEKLN_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IIFKPDMEKLN_DIOHMLKHOHL_OFFSET))(this);
	}
};
