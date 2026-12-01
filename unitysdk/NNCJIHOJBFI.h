#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CNPBNIDLONN.h"

class LOFIFIEGIFC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define NNCJIHOJBFI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D5437B0)
#define NNCJIHOJBFI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D543A40)
#define NNCJIHOJBFI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D5439C0)
#define NNCJIHOJBFI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D543A90)
#define NNCJIHOJBFI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D543770)
#define NNCJIHOJBFI__CTOR_OFFSET UNITYSDK_OFFSET(0x1D543720)

inline static constexpr unsigned int NNCJIHOJBFI_TypeDefinitionIndex = 11052;

class NNCJIHOJBFI
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::CNPBNIDLONN KCEHKENCMFF; // 0x28
	::Il2CppArray<::LOFIFIEGIFC*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNCJIHOJBFI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNCJIHOJBFI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NNCJIHOJBFI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNCJIHOJBFI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNCJIHOJBFI_HLAKNAIHFME_OFFSET))(this);
	}

	::LOFIFIEGIFC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LOFIFIEGIFC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NNCJIHOJBFI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
