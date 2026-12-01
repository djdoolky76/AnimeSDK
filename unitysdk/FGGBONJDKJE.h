#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FOAFNFDLILD.h"

class IPMNBPCODOB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define FGGBONJDKJE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x15728350)
#define FGGBONJDKJE_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x15728720)
#define FGGBONJDKJE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x15728650)
#define FGGBONJDKJE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x157285A0)
#define FGGBONJDKJE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x15728970)
#define FGGBONJDKJE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x15728310)
#define FGGBONJDKJE__CTOR_OFFSET UNITYSDK_OFFSET(0x157286D0)

inline static constexpr unsigned int FGGBONJDKJE_TypeDefinitionIndex = 47336;

class FGGBONJDKJE
{
public:
	::Il2CppArray<::IPMNBPCODOB*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int64>* LIBIBMJKNIP; // 0x28
	::FOAFNFDLILD KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGGBONJDKJE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGGBONJDKJE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FGGBONJDKJE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGGBONJDKJE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGGBONJDKJE_HLAKNAIHFME_OFFSET))(this);
	}

	::IPMNBPCODOB* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::IPMNBPCODOB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FGGBONJDKJE_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::IPMNBPCODOB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::IPMNBPCODOB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FGGBONJDKJE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
