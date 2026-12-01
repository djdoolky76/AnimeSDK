#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IGAGIPFNGNJ.h"

class PBAMKNNENNJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MGNBAFLIBIO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1826FD70)
#define MGNBAFLIBIO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18270000)
#define MGNBAFLIBIO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1826FF80)
#define MGNBAFLIBIO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x182700A0)
#define MGNBAFLIBIO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1826FD30)
#define MGNBAFLIBIO__CTOR_OFFSET UNITYSDK_OFFSET(0x18270050)

inline static constexpr unsigned int MGNBAFLIBIO_TypeDefinitionIndex = 11972;

class MGNBAFLIBIO
{
public:
	::IGAGIPFNGNJ KCEHKENCMFF; // 0x20
	::Il2CppArray<::PBAMKNNENNJ*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGNBAFLIBIO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGNBAFLIBIO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MGNBAFLIBIO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGNBAFLIBIO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGNBAFLIBIO_HLAKNAIHFME_OFFSET))(this);
	}

	::PBAMKNNENNJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PBAMKNNENNJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MGNBAFLIBIO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
