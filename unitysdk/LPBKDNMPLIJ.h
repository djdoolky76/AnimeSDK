#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFNBOHPHIOP.h"

class LGPIGJPOJCD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define LPBKDNMPLIJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D8F43B0)
#define LPBKDNMPLIJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D8F4640)
#define LPBKDNMPLIJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D8F45C0)
#define LPBKDNMPLIJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D8F4370)
#define LPBKDNMPLIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1D8F4690)

inline static constexpr unsigned int LPBKDNMPLIJ_TypeDefinitionIndex = 9677;

class LPBKDNMPLIJ
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::EFNBOHPHIOP KCEHKENCMFF; // 0x28
	::Il2CppArray<::LGPIGJPOJCD*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBKDNMPLIJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBKDNMPLIJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LPBKDNMPLIJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBKDNMPLIJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBKDNMPLIJ_HLAKNAIHFME_OFFSET))(this);
	}
};
