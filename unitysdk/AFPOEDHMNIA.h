#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DKAEPOPLDHH.h"

class PNJMJCLLJOL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define AFPOEDHMNIA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x174C9640)
#define AFPOEDHMNIA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x174C98D0)
#define AFPOEDHMNIA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x174C9850)
#define AFPOEDHMNIA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x174C9600)
#define AFPOEDHMNIA__CTOR_OFFSET UNITYSDK_OFFSET(0x174C9920)

inline static constexpr unsigned int AFPOEDHMNIA_TypeDefinitionIndex = 11574;

class AFPOEDHMNIA
{
public:
	::DKAEPOPLDHH KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::Il2CppArray<::PNJMJCLLJOL*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFPOEDHMNIA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFPOEDHMNIA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AFPOEDHMNIA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFPOEDHMNIA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFPOEDHMNIA_HLAKNAIHFME_OFFSET))(this);
	}
};
