#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MAODOKANBJH.h"

class IOELGAFIIMB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IJIFNIAMPCP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x158B6880)
#define IJIFNIAMPCP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x158B6A40)
#define IJIFNIAMPCP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x158B6A30)
#define IJIFNIAMPCP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x158B6840)
#define IJIFNIAMPCP__CTOR_OFFSET UNITYSDK_OFFSET(0x158B6A90)

inline static constexpr unsigned int IJIFNIAMPCP_TypeDefinitionIndex = 15765;

class IJIFNIAMPCP
{
public:
	::Il2CppArray<::IOELGAFIIMB*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::MAODOKANBJH KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJIFNIAMPCP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IJIFNIAMPCP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IJIFNIAMPCP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJIFNIAMPCP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJIFNIAMPCP_HLAKNAIHFME_OFFSET))(this);
	}
};
