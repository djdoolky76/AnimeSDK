#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BHJGGHIFOFB.h"

class GAOEPEHEGOM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define FFIMFGBEFMP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x145B59B0)
#define FFIMFGBEFMP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x145B5C40)
#define FFIMFGBEFMP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x145B5BC0)
#define FFIMFGBEFMP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x145B5970)
#define FFIMFGBEFMP__CTOR_OFFSET UNITYSDK_OFFSET(0x145B5920)

inline static constexpr unsigned int FFIMFGBEFMP_TypeDefinitionIndex = 14806;

class FFIMFGBEFMP
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::BHJGGHIFOFB KCEHKENCMFF; // 0x28
	::Il2CppArray<::GAOEPEHEGOM*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFIMFGBEFMP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFIMFGBEFMP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FFIMFGBEFMP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFIMFGBEFMP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFIMFGBEFMP_HLAKNAIHFME_OFFSET))(this);
	}
};
