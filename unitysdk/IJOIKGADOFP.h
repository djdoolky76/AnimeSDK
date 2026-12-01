#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNFOIOOKBPE.h"

class NOOBKGCBGCJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IJOIKGADOFP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1823FB10)
#define IJOIKGADOFP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1823FDA0)
#define IJOIKGADOFP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1823FD90)
#define IJOIKGADOFP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1823FAD0)
#define IJOIKGADOFP__CTOR_OFFSET UNITYSDK_OFFSET(0x1823FDF0)

inline static constexpr unsigned int IJOIKGADOFP_TypeDefinitionIndex = 15900;

class IJOIKGADOFP
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::NOOBKGCBGCJ*>* LHGKCHCNPEH; // 0x28
	::LNFOIOOKBPE KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJOIKGADOFP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IJOIKGADOFP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IJOIKGADOFP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJOIKGADOFP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJOIKGADOFP_HLAKNAIHFME_OFFSET))(this);
	}
};
