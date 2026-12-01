#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DLEMAECJOIJ.h"

class GHNOPGDMHBG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define JAHODOJKIGK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x189090D0)
#define JAHODOJKIGK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18909360)
#define JAHODOJKIGK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x189092E0)
#define JAHODOJKIGK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18909400)
#define JAHODOJKIGK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18909090)
#define JAHODOJKIGK__CTOR_OFFSET UNITYSDK_OFFSET(0x189093B0)

inline static constexpr unsigned int JAHODOJKIGK_TypeDefinitionIndex = 9612;

class JAHODOJKIGK
{
public:
	::DLEMAECJOIJ KCEHKENCMFF; // 0x20
	::Il2CppArray<::GHNOPGDMHBG*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAHODOJKIGK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JAHODOJKIGK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JAHODOJKIGK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAHODOJKIGK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAHODOJKIGK_HLAKNAIHFME_OFFSET))(this);
	}

	::GHNOPGDMHBG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GHNOPGDMHBG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JAHODOJKIGK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
