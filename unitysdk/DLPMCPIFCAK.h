#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GKPBDKBLADK.h"

class AFBLEPLHGHG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DLPMCPIFCAK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18619CC0)
#define DLPMCPIFCAK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18619F50)
#define DLPMCPIFCAK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18619ED0)
#define DLPMCPIFCAK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18619FF0)
#define DLPMCPIFCAK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18619C80)
#define DLPMCPIFCAK__CTOR_OFFSET UNITYSDK_OFFSET(0x18619FA0)

inline static constexpr unsigned int DLPMCPIFCAK_TypeDefinitionIndex = 10224;

class DLPMCPIFCAK
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::GKPBDKBLADK KCEHKENCMFF; // 0x30
	::Il2CppArray<::AFBLEPLHGHG*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLPMCPIFCAK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLPMCPIFCAK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DLPMCPIFCAK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLPMCPIFCAK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLPMCPIFCAK_HLAKNAIHFME_OFFSET))(this);
	}

	::AFBLEPLHGHG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::AFBLEPLHGHG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DLPMCPIFCAK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
