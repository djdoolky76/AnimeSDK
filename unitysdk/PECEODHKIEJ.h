#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HDFDELNCILJ.h"

class AMAHFEPKJKD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PECEODHKIEJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D811B60)
#define PECEODHKIEJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D811DF0)
#define PECEODHKIEJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D811D70)
#define PECEODHKIEJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D811E90)
#define PECEODHKIEJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D811B20)
#define PECEODHKIEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1D811E40)

inline static constexpr unsigned int PECEODHKIEJ_TypeDefinitionIndex = 16167;

class PECEODHKIEJ
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::AMAHFEPKJKD*>* LHGKCHCNPEH; // 0x28
	::HDFDELNCILJ KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PECEODHKIEJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PECEODHKIEJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PECEODHKIEJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PECEODHKIEJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PECEODHKIEJ_HLAKNAIHFME_OFFSET))(this);
	}

	::AMAHFEPKJKD* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::AMAHFEPKJKD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PECEODHKIEJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
