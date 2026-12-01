#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IAAABJPOLKG.h"

class KDFBEAENFAJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define HEBINGBOIFH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16363F50)
#define HEBINGBOIFH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x163641E0)
#define HEBINGBOIFH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16364160)
#define HEBINGBOIFH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16363F10)
#define HEBINGBOIFH__CTOR_OFFSET UNITYSDK_OFFSET(0x16364230)

inline static constexpr unsigned int HEBINGBOIFH_TypeDefinitionIndex = 10798;

class HEBINGBOIFH
{
public:
	::Il2CppArray<::KDFBEAENFAJ*>* LHGKCHCNPEH; // 0x20
	::IAAABJPOLKG KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEBINGBOIFH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEBINGBOIFH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HEBINGBOIFH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEBINGBOIFH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEBINGBOIFH_HLAKNAIHFME_OFFSET))(this);
	}
};
