#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HAMPMAJOEEF.h"

class KDANFJIAMMN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define FABOCEJDANG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1935CAD0)
#define FABOCEJDANG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1935CD60)
#define FABOCEJDANG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1935CCE0)
#define FABOCEJDANG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1935CE00)
#define FABOCEJDANG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1935CA90)
#define FABOCEJDANG__CTOR_OFFSET UNITYSDK_OFFSET(0x1935CDB0)

inline static constexpr unsigned int FABOCEJDANG_TypeDefinitionIndex = 12361;

class FABOCEJDANG
{
public:
	::Il2CppArray<::KDANFJIAMMN*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::HAMPMAJOEEF KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FABOCEJDANG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FABOCEJDANG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FABOCEJDANG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FABOCEJDANG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FABOCEJDANG_HLAKNAIHFME_OFFSET))(this);
	}

	::KDANFJIAMMN* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KDANFJIAMMN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FABOCEJDANG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
