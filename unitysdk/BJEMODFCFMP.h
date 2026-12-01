#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ONNKLDDGFDG.h"

class BGIIIHIEAHF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BJEMODFCFMP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17961B80)
#define BJEMODFCFMP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17961D40)
#define BJEMODFCFMP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17961D30)
#define BJEMODFCFMP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17961B40)
#define BJEMODFCFMP__CTOR_OFFSET UNITYSDK_OFFSET(0x17961B20)

inline static constexpr unsigned int BJEMODFCFMP_TypeDefinitionIndex = 12437;

class BJEMODFCFMP
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::ONNKLDDGFDG KCEHKENCMFF; // 0x28
	::Il2CppArray<::BGIIIHIEAHF*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJEMODFCFMP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJEMODFCFMP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BJEMODFCFMP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJEMODFCFMP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJEMODFCFMP_HLAKNAIHFME_OFFSET))(this);
	}
};
