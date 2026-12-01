#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CAIHLNNAJMH.h"

class JGJEBPIHPPH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DNNMOIPOEBD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x190C25E0)
#define DNNMOIPOEBD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x190C2870)
#define DNNMOIPOEBD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x190C27F0)
#define DNNMOIPOEBD_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x190C28C0)
#define DNNMOIPOEBD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x190C25A0)
#define DNNMOIPOEBD__CTOR_OFFSET UNITYSDK_OFFSET(0x190C2550)

inline static constexpr unsigned int DNNMOIPOEBD_TypeDefinitionIndex = 13186;

class DNNMOIPOEBD
{
public:
	::CAIHLNNAJMH KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::Il2CppArray<::JGJEBPIHPPH*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNNMOIPOEBD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNNMOIPOEBD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DNNMOIPOEBD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNNMOIPOEBD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNNMOIPOEBD_HLAKNAIHFME_OFFSET))(this);
	}

	::JGJEBPIHPPH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JGJEBPIHPPH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DNNMOIPOEBD_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
