#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NPPOPJPLDFC.h"

class DNHLEIBMPCO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define IOIEIBPIIEH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1CB9CA40)
#define IOIEIBPIIEH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1CB9CCD0)
#define IOIEIBPIIEH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1CB9CC50)
#define IOIEIBPIIEH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1CB9CD70)
#define IOIEIBPIIEH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1CB9CA00)
#define IOIEIBPIIEH__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB9CD20)

inline static constexpr unsigned int IOIEIBPIIEH_TypeDefinitionIndex = 9304;

class IOIEIBPIIEH
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::NPPOPJPLDFC KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::DNHLEIBMPCO*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOIEIBPIIEH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOIEIBPIIEH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IOIEIBPIIEH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOIEIBPIIEH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOIEIBPIIEH_HLAKNAIHFME_OFFSET))(this);
	}

	::DNHLEIBMPCO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DNHLEIBMPCO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IOIEIBPIIEH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
