#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GGALLNOFAMH.h"

class JOPMBLGLNND;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define INAEIIILHMN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1CB9BAE0)
#define INAEIIILHMN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1CB9BD70)
#define INAEIIILHMN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1CB9BCF0)
#define INAEIIILHMN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1CB9BAA0)
#define INAEIIILHMN__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB9BDC0)

inline static constexpr unsigned int INAEIIILHMN_TypeDefinitionIndex = 15881;

class INAEIIILHMN
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::GGALLNOFAMH KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::JOPMBLGLNND*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INAEIIILHMN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + INAEIIILHMN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + INAEIIILHMN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INAEIIILHMN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INAEIIILHMN_HLAKNAIHFME_OFFSET))(this);
	}
};
