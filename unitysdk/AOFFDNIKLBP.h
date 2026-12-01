#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EIBIBLNIOKO.h"

class BFJAHMBHONE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define AOFFDNIKLBP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16CD9A60)
#define AOFFDNIKLBP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16CD9CF0)
#define AOFFDNIKLBP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16CD9C70)
#define AOFFDNIKLBP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16CD9D90)
#define AOFFDNIKLBP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16CD9A20)
#define AOFFDNIKLBP__CTOR_OFFSET UNITYSDK_OFFSET(0x16CD9D40)

inline static constexpr unsigned int AOFFDNIKLBP_TypeDefinitionIndex = 14529;

class AOFFDNIKLBP
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::EIBIBLNIOKO KCEHKENCMFF; // 0x30
	::Il2CppArray<::BFJAHMBHONE*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOFFDNIKLBP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOFFDNIKLBP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AOFFDNIKLBP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOFFDNIKLBP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOFFDNIKLBP_HLAKNAIHFME_OFFSET))(this);
	}

	::BFJAHMBHONE* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BFJAHMBHONE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AOFFDNIKLBP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
