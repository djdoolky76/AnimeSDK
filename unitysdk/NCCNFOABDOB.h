#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HLMLABKGDGB.h"

class JCAFDLCPHLF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define NCCNFOABDOB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E0C40F0)
#define NCCNFOABDOB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E0C4380)
#define NCCNFOABDOB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E0C4300)
#define NCCNFOABDOB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E0C40B0)
#define NCCNFOABDOB__CTOR_OFFSET UNITYSDK_OFFSET(0x1E0C43D0)

inline static constexpr unsigned int NCCNFOABDOB_TypeDefinitionIndex = 10542;

class NCCNFOABDOB
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::HLMLABKGDGB KCEHKENCMFF; // 0x30
	::Il2CppArray<::JCAFDLCPHLF*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCCNFOABDOB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCCNFOABDOB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NCCNFOABDOB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCCNFOABDOB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCCNFOABDOB_HLAKNAIHFME_OFFSET))(this);
	}
};
