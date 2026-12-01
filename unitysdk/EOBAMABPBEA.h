#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NBHILKFGPJA.h"

class JIIGLPPHOMA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define EOBAMABPBEA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x15366AD0)
#define EOBAMABPBEA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x15366D60)
#define EOBAMABPBEA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x15366CE0)
#define EOBAMABPBEA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x15366E00)
#define EOBAMABPBEA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x15366A90)
#define EOBAMABPBEA__CTOR_OFFSET UNITYSDK_OFFSET(0x15366DB0)

inline static constexpr unsigned int EOBAMABPBEA_TypeDefinitionIndex = 14911;

class EOBAMABPBEA
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::Il2CppArray<::JIIGLPPHOMA*>* LHGKCHCNPEH; // 0x30
	::NBHILKFGPJA KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOBAMABPBEA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EOBAMABPBEA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EOBAMABPBEA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOBAMABPBEA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOBAMABPBEA_HLAKNAIHFME_OFFSET))(this);
	}

	::JIIGLPPHOMA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JIIGLPPHOMA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EOBAMABPBEA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
