#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KLKCMEPOKAO.h"

class MBHLFNDHMNH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define GAFJJBDMLOG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x19048C30)
#define GAFJJBDMLOG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x19048EC0)
#define GAFJJBDMLOG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x19048E40)
#define GAFJJBDMLOG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x19048F60)
#define GAFJJBDMLOG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x19048BF0)
#define GAFJJBDMLOG__CTOR_OFFSET UNITYSDK_OFFSET(0x19048F10)

inline static constexpr unsigned int GAFJJBDMLOG_TypeDefinitionIndex = 10055;

class GAFJJBDMLOG
{
public:
	::Il2CppArray<::MBHLFNDHMNH*>* LHGKCHCNPEH; // 0x20
	::KLKCMEPOKAO KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAFJJBDMLOG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAFJJBDMLOG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GAFJJBDMLOG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAFJJBDMLOG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAFJJBDMLOG_HLAKNAIHFME_OFFSET))(this);
	}

	::MBHLFNDHMNH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MBHLFNDHMNH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GAFJJBDMLOG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
