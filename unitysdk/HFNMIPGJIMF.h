#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AJJJEPJIIKN.h"
#include "unitysdk/ECLBGHDMHCO.h"
#include "unitysdk/FAGCFNBKHLD.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"

class CGOOEOCFGAD;
class EBKNBKOBHFB;
class LDDHKNIFJNI;
namespace MoleMole { class TurnBattleEntityUnit; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define HFNMIPGJIMF_NEWTURNBATTLEUNIT_OFFSET UNITYSDK_OFFSET(0x15C9CE00)
#define HFNMIPGJIMF__CTOR_1_OFFSET UNITYSDK_OFFSET(0x15C9C3D0)
#define HFNMIPGJIMF__CTOR_2_OFFSET UNITYSDK_OFFSET(0x15C9C890)
#define HFNMIPGJIMF__CTOR_OFFSET UNITYSDK_OFFSET(0x15C9BDE0)

inline static constexpr unsigned int HFNMIPGJIMF_TypeDefinitionIndex = 76286;

class HFNMIPGJIMF : public ::AJJJEPJIIKN
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::EBKNBKOBHFB*>* CNFNLHMGOKF; // 0x10
	::System::Collections::Generic::Dictionary_2<::MoleMole::Config::BaseProperty, ::ECLBGHDMHCO>* IIAOOAHHLCO; // 0x18
	::Il2CppArray<::FAGCFNBKHLD>* ECCPCKEOIGN; // 0x20
	::LDDHKNIFJNI* NEEDEOPOPIE; // 0x28
	::System::Int32 LJLHBGJCFCK; // 0x30
	::System::Single MCBFEEEJILD; // 0x34
	::System::UInt32 KDOPDEOMNFP; // 0x38

	::System::Void _ctor(::System::Int32 JJEAPGJFNDF, ::System::UInt32 JDJHONKJOHM, ::System::Collections::Generic::IReadOnlyList_1<::CGOOEOCFGAD*>* BJBLOHAPBID)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32, ::System::Collections::Generic::IReadOnlyList_1<::CGOOEOCFGAD*>*))((::PBYTE)hIl2Cpp + HFNMIPGJIMF__CTOR_OFFSET))(this, JJEAPGJFNDF, JDJHONKJOHM, BJBLOHAPBID);
	}

	::System::Void _ctor_1(::System::Int32 JJEAPGJFNDF, ::System::UInt32 JDJHONKJOHM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + HFNMIPGJIMF__CTOR_1_OFFSET))(this, JJEAPGJFNDF, JDJHONKJOHM);
	}

	::System::Void _ctor_2(::MoleMole::TurnBattleEntityUnit* CDFJLHIODNJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::TurnBattleEntityUnit*))((::PBYTE)hIl2Cpp + HFNMIPGJIMF__CTOR_2_OFFSET))(this, CDFJLHIODNJ);
	}

	::MoleMole::TurnBattleEntityUnit* NewTurnBattleUnit()
	{
		return ((::MoleMole::TurnBattleEntityUnit*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFNMIPGJIMF_NEWTURNBATTLEUNIT_OFFSET))(this);
	}
};
