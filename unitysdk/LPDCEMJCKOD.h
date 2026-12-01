#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CBBMFMPELOM.h"

class BDBBOKLDPEL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define LPDCEMJCKOD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14979B10)
#define LPDCEMJCKOD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x14979DA0)
#define LPDCEMJCKOD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14979D20)
#define LPDCEMJCKOD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14979AD0)
#define LPDCEMJCKOD__CTOR_OFFSET UNITYSDK_OFFSET(0x14979DF0)

inline static constexpr unsigned int LPDCEMJCKOD_TypeDefinitionIndex = 14913;

class LPDCEMJCKOD
{
public:
	::Il2CppArray<::BDBBOKLDPEL*>* LHGKCHCNPEH; // 0x20
	::CBBMFMPELOM KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPDCEMJCKOD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPDCEMJCKOD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LPDCEMJCKOD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPDCEMJCKOD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPDCEMJCKOD_HLAKNAIHFME_OFFSET))(this);
	}
};
