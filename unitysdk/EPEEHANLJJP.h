#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NONIHNLIAIO.h"

class BPHGPICIOFE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define EPEEHANLJJP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16926FB0)
#define EPEEHANLJJP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16927240)
#define EPEEHANLJJP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x169271C0)
#define EPEEHANLJJP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x169272E0)
#define EPEEHANLJJP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16926F70)
#define EPEEHANLJJP__CTOR_OFFSET UNITYSDK_OFFSET(0x16927290)

inline static constexpr unsigned int EPEEHANLJJP_TypeDefinitionIndex = 11885;

class EPEEHANLJJP
{
public:
	::NONIHNLIAIO KCEHKENCMFF; // 0x20
	::Il2CppArray<::BPHGPICIOFE*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPEEHANLJJP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPEEHANLJJP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EPEEHANLJJP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPEEHANLJJP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPEEHANLJJP_HLAKNAIHFME_OFFSET))(this);
	}

	::BPHGPICIOFE* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BPHGPICIOFE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EPEEHANLJJP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
