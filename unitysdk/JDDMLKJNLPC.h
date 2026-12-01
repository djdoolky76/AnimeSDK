#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JNGEMAOILIM.h"

class IJHIINOKDLE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define JDDMLKJNLPC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1637D480)
#define JDDMLKJNLPC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1637D710)
#define JDDMLKJNLPC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1637D690)
#define JDDMLKJNLPC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1637D7B0)
#define JDDMLKJNLPC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1637D440)
#define JDDMLKJNLPC__CTOR_OFFSET UNITYSDK_OFFSET(0x1637D760)

inline static constexpr unsigned int JDDMLKJNLPC_TypeDefinitionIndex = 12569;

class JDDMLKJNLPC
{
public:
	::JNGEMAOILIM KCEHKENCMFF; // 0x20
	::Il2CppArray<::IJHIINOKDLE*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDDMLKJNLPC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDDMLKJNLPC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JDDMLKJNLPC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDDMLKJNLPC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDDMLKJNLPC_HLAKNAIHFME_OFFSET))(this);
	}

	::IJHIINOKDLE* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::IJHIINOKDLE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JDDMLKJNLPC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
