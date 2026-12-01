#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKMGEJPANBH.h"

class GJMMFPLBCOB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KMKJGAJBJAE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16964F30)
#define KMKJGAJBJAE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x169651C0)
#define KMKJGAJBJAE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16965140)
#define KMKJGAJBJAE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16965260)
#define KMKJGAJBJAE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16964EF0)
#define KMKJGAJBJAE__CTOR_OFFSET UNITYSDK_OFFSET(0x16965210)

inline static constexpr unsigned int KMKJGAJBJAE_TypeDefinitionIndex = 14701;

class KMKJGAJBJAE
{
public:
	::Il2CppArray<::GJMMFPLBCOB*>* LHGKCHCNPEH; // 0x20
	::FKMGEJPANBH KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMKJGAJBJAE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMKJGAJBJAE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KMKJGAJBJAE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMKJGAJBJAE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMKJGAJBJAE_HLAKNAIHFME_OFFSET))(this);
	}

	::GJMMFPLBCOB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GJMMFPLBCOB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KMKJGAJBJAE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
