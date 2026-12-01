#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NFGKKPDJMBA.h"
#include "unitysdk/OFHGOJNIEBD.h"

class JKOMHMBMLBH_MJBLHBPNCPO;
class LDFGJNFHLGI;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define JKOMHMBMLBH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18D525C0)
#define JKOMHMBMLBH_EDADPBJIKLE_OFFSET UNITYSDK_OFFSET(0x18D528D0)
#define JKOMHMBMLBH_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x18D528C0)
#define JKOMHMBMLBH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18D53390)
#define JKOMHMBMLBH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18D527D0)
#define JKOMHMBMLBH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18D53550)
#define JKOMHMBMLBH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18D52580)
#define JKOMHMBMLBH_OPPPDFLLLDO_OFFSET UNITYSDK_OFFSET(0x18D53490)
#define JKOMHMBMLBH__CTOR_OFFSET UNITYSDK_OFFSET(0x18D533E0)

inline static constexpr unsigned int JKOMHMBMLBH_TypeDefinitionIndex = 15156;

class JKOMHMBMLBH
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* JIHGKKAKCNP; // 0x30
	::OFHGOJNIEBD KCEHKENCMFF; // 0x38
	::Il2CppArray<::LDFGJNFHLGI*>* LHGKCHCNPEH; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKOMHMBMLBH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKOMHMBMLBH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JKOMHMBMLBH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKOMHMBMLBH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + JKOMHMBMLBH_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKOMHMBMLBH_HLAKNAIHFME_OFFSET))(this);
	}

	::JKOMHMBMLBH_MJBLHBPNCPO* OPPPDFLLLDO(::System::Int32 JCACBMCIHFB)
	{
		return ((::JKOMHMBMLBH_MJBLHBPNCPO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JKOMHMBMLBH_OPPPDFLLLDO_OFFSET))(this, JCACBMCIHFB);
	}

	::System::Void EDADPBJIKLE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKOMHMBMLBH_EDADPBJIKLE_OFFSET))(this);
	}

	::LDFGJNFHLGI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LDFGJNFHLGI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JKOMHMBMLBH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
