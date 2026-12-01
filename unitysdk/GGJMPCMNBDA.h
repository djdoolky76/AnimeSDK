#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DOEKOEIDCAG.h"

class MMGEBMNNNHE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define GGJMPCMNBDA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1589C900)
#define GGJMPCMNBDA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1589CB90)
#define GGJMPCMNBDA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1589CB10)
#define GGJMPCMNBDA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1589C8C0)
#define GGJMPCMNBDA__CTOR_OFFSET UNITYSDK_OFFSET(0x1589CBE0)

inline static constexpr unsigned int GGJMPCMNBDA_TypeDefinitionIndex = 11348;

class GGJMPCMNBDA
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::MMGEBMNNNHE*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::DOEKOEIDCAG KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGJMPCMNBDA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGJMPCMNBDA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GGJMPCMNBDA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGJMPCMNBDA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGJMPCMNBDA_HLAKNAIHFME_OFFSET))(this);
	}
};
