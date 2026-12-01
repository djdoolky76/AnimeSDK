#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNMJPIFOEFO.h"

class JCKDHLKEJCN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DFHOPAJCOGH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17F8E600)
#define DFHOPAJCOGH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17F8E7C0)
#define DFHOPAJCOGH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17F8E7B0)
#define DFHOPAJCOGH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17F8E5C0)
#define DFHOPAJCOGH__CTOR_OFFSET UNITYSDK_OFFSET(0x17F8E810)

inline static constexpr unsigned int DFHOPAJCOGH_TypeDefinitionIndex = 9962;

class DFHOPAJCOGH
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::GNMJPIFOEFO KCEHKENCMFF; // 0x28
	::Il2CppArray<::JCKDHLKEJCN*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFHOPAJCOGH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFHOPAJCOGH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DFHOPAJCOGH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFHOPAJCOGH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFHOPAJCOGH_HLAKNAIHFME_OFFSET))(this);
	}
};
