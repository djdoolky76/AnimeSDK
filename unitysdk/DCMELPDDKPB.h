#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NPNILIPFJEL.h"

class PPAIKKADCKG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DCMELPDDKPB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1860E300)
#define DCMELPDDKPB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1860E590)
#define DCMELPDDKPB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1860E510)
#define DCMELPDDKPB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1860E2C0)
#define DCMELPDDKPB__CTOR_OFFSET UNITYSDK_OFFSET(0x1860E5E0)

inline static constexpr unsigned int DCMELPDDKPB_TypeDefinitionIndex = 15901;

class DCMELPDDKPB
{
public:
	::NPNILIPFJEL KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::PPAIKKADCKG*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCMELPDDKPB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCMELPDDKPB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DCMELPDDKPB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCMELPDDKPB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCMELPDDKPB_HLAKNAIHFME_OFFSET))(this);
	}
};
