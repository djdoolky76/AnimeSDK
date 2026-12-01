#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PDBCMAKMFCB.h"

class BHDHEHKBAEE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define GCINBEFDAEK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x188E1750)
#define GCINBEFDAEK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x188E19E0)
#define GCINBEFDAEK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x188E1960)
#define GCINBEFDAEK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x188E1AB0)
#define GCINBEFDAEK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x188E1710)
#define GCINBEFDAEK__CTOR_OFFSET UNITYSDK_OFFSET(0x188E1A60)

inline static constexpr unsigned int GCINBEFDAEK_TypeDefinitionIndex = 17532;

class GCINBEFDAEK
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::PDBCMAKMFCB KCEHKENCMFF; // 0x30
	::Il2CppArray<::BHDHEHKBAEE*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCINBEFDAEK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCINBEFDAEK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GCINBEFDAEK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCINBEFDAEK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCINBEFDAEK_HLAKNAIHFME_OFFSET))(this);
	}

	::BHDHEHKBAEE* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BHDHEHKBAEE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GCINBEFDAEK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
