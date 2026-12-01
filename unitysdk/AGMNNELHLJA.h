#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PGLADMIIJFB.h"

class LHOODFPHPPG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define AGMNNELHLJA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x174C9F50)
#define AGMNNELHLJA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x174CA1E0)
#define AGMNNELHLJA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x174CA160)
#define AGMNNELHLJA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x174C9F10)
#define AGMNNELHLJA__CTOR_OFFSET UNITYSDK_OFFSET(0x174CA230)

inline static constexpr unsigned int AGMNNELHLJA_TypeDefinitionIndex = 11883;

class AGMNNELHLJA
{
public:
	::PGLADMIIJFB KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::LHOODFPHPPG*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGMNNELHLJA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGMNNELHLJA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AGMNNELHLJA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGMNNELHLJA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGMNNELHLJA_HLAKNAIHFME_OFFSET))(this);
	}
};
