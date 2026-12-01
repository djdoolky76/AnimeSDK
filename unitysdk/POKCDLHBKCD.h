#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMIFBEEHIKF.h"

class MMEBJFPMCHB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define POKCDLHBKCD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D563050)
#define POKCDLHBKCD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D5632E0)
#define POKCDLHBKCD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D563260)
#define POKCDLHBKCD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D563010)
#define POKCDLHBKCD__CTOR_OFFSET UNITYSDK_OFFSET(0x1D563330)

inline static constexpr unsigned int POKCDLHBKCD_TypeDefinitionIndex = 11446;

class POKCDLHBKCD
{
public:
	::FMIFBEEHIKF KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::Il2CppArray<::MMEBJFPMCHB*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POKCDLHBKCD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + POKCDLHBKCD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + POKCDLHBKCD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POKCDLHBKCD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POKCDLHBKCD_HLAKNAIHFME_OFFSET))(this);
	}
};
