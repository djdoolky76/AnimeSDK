#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DNLMMIANFDI.h"

class DJAADHIDGLH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define OEPCLDGBFJO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1EDB3E10)
#define OEPCLDGBFJO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1EDB40A0)
#define OEPCLDGBFJO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1EDB4020)
#define OEPCLDGBFJO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1EDB4140)
#define OEPCLDGBFJO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1EDB3DD0)
#define OEPCLDGBFJO__CTOR_OFFSET UNITYSDK_OFFSET(0x1EDB40F0)

inline static constexpr unsigned int OEPCLDGBFJO_TypeDefinitionIndex = 10367;

class OEPCLDGBFJO
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::DNLMMIANFDI KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::DJAADHIDGLH*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPCLDGBFJO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPCLDGBFJO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OEPCLDGBFJO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPCLDGBFJO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPCLDGBFJO_HLAKNAIHFME_OFFSET))(this);
	}

	::DJAADHIDGLH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DJAADHIDGLH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OEPCLDGBFJO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
