#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFBALPHEFPJ.h"

class FDINFBDIMLF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define HIEOLIEDHIH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1742BA50)
#define HIEOLIEDHIH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1742BCE0)
#define HIEOLIEDHIH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1742BC60)
#define HIEOLIEDHIH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1742BA10)
#define HIEOLIEDHIH__CTOR_OFFSET UNITYSDK_OFFSET(0x1742BD30)

inline static constexpr unsigned int HIEOLIEDHIH_TypeDefinitionIndex = 14284;

class HIEOLIEDHIH
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::AFBALPHEFPJ KCEHKENCMFF; // 0x30
	::Il2CppArray<::FDINFBDIMLF*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIEOLIEDHIH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIEOLIEDHIH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HIEOLIEDHIH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIEOLIEDHIH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIEOLIEDHIH_HLAKNAIHFME_OFFSET))(this);
	}
};
