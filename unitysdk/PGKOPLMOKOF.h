#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JHOCALMAAAC.h"

class IHOJEOLNDKC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PGKOPLMOKOF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E7C7390)
#define PGKOPLMOKOF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E7C7620)
#define PGKOPLMOKOF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E7C75A0)
#define PGKOPLMOKOF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E7C7350)
#define PGKOPLMOKOF__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7C7670)

inline static constexpr unsigned int PGKOPLMOKOF_TypeDefinitionIndex = 11733;

class PGKOPLMOKOF
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::JHOCALMAAAC KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::IHOJEOLNDKC*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGKOPLMOKOF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGKOPLMOKOF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PGKOPLMOKOF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGKOPLMOKOF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGKOPLMOKOF_HLAKNAIHFME_OFFSET))(this);
	}
};
