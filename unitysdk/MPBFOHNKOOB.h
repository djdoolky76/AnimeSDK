#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IBJDPHCOEGC.h"

class GODCJPPLOGL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MPBFOHNKOOB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E7AD190)
#define MPBFOHNKOOB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E7AD3C0)
#define MPBFOHNKOOB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E7AD340)
#define MPBFOHNKOOB_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1E7AD4E0)
#define MPBFOHNKOOB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E7AD150)
#define MPBFOHNKOOB__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7AD410)

inline static constexpr unsigned int MPBFOHNKOOB_TypeDefinitionIndex = 13466;

class MPBFOHNKOOB
{
public:
	::IBJDPHCOEGC KCEHKENCMFF; // 0x20
	::Il2CppArray<::GODCJPPLOGL*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::String*>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPBFOHNKOOB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPBFOHNKOOB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MPBFOHNKOOB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPBFOHNKOOB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPBFOHNKOOB_HLAKNAIHFME_OFFSET))(this);
	}

	::GODCJPPLOGL* KEPAGLBPLBM(::System::String* NPEBDKCKMOI)
	{
		return ((::GODCJPPLOGL*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MPBFOHNKOOB_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
