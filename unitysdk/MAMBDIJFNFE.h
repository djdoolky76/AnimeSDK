#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/MoleMole/Config/MonsterStrengthType.h"

class MAMBDIJFNFE_DDPABCNKKHI;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MAMBDIJFNFE_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1AFE5250)
#define MAMBDIJFNFE_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1AFE5010)
#define MAMBDIJFNFE_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1AFE52E0)
#define MAMBDIJFNFE_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1AFE4EA0)
#define MAMBDIJFNFE__CCTOR_OFFSET UNITYSDK_OFFSET(0x1AFE5060)
#define MAMBDIJFNFE__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFE50E0)

inline static constexpr unsigned int MAMBDIJFNFE_TypeDefinitionIndex = 66688;

class MAMBDIJFNFE : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x4F; // 0x0
	::System::Collections::Generic::Dictionary_2<::MoleMole::Config::MonsterStrengthType, ::System::Int32>* LGGMFANGOFP; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* PKJMAGGFKCD; // 0x50
	::MAMBDIJFNFE_DDPABCNKKHI* MJNDCNELBAM; // 0x58
	::System::Collections::Generic::HashSet_1<::System::UInt32>* AKCFACECGHG; // 0x60

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MAMBDIJFNFE__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAMBDIJFNFE__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAMBDIJFNFE_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MAMBDIJFNFE_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MAMBDIJFNFE_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::MAMBDIJFNFE* GNKOMIEMKDG()
	{
		return ((::MAMBDIJFNFE*(*)())((::PBYTE)hIl2Cpp + MAMBDIJFNFE_GNKOMIEMKDG_OFFSET))();
	}
};
