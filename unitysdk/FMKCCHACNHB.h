#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DGKNOFADCHC.h"
#include "unitysdk/System/ValueTuple_2.h"

class NEEFBNFHIMM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define FMKCCHACNHB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x19363990)
#define FMKCCHACNHB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x19363BF0)
#define FMKCCHACNHB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x19363B70)
#define FMKCCHACNHB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x19363950)
#define FMKCCHACNHB__CTOR_OFFSET UNITYSDK_OFFSET(0x19363C40)

inline static constexpr unsigned int FMKCCHACNHB_TypeDefinitionIndex = 12540;

class FMKCCHACNHB
{
public:
	::DGKNOFADCHC KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::NEEFBNFHIMM*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMKCCHACNHB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMKCCHACNHB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FMKCCHACNHB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMKCCHACNHB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMKCCHACNHB_HLAKNAIHFME_OFFSET))(this);
	}
};
