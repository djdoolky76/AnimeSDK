#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DDGGMLNGFIO.h"

class GGFFHDALPDE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HONKJLPDCFF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14552B10)
#define HONKJLPDCFF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x14552CD0)
#define HONKJLPDCFF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14552CC0)
#define HONKJLPDCFF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14552AD0)
#define HONKJLPDCFF__CTOR_OFFSET UNITYSDK_OFFSET(0x14552D20)

inline static constexpr unsigned int HONKJLPDCFF_TypeDefinitionIndex = 14295;

class HONKJLPDCFF
{
public:
	::DDGGMLNGFIO KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::GGFFHDALPDE*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HONKJLPDCFF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HONKJLPDCFF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HONKJLPDCFF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HONKJLPDCFF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HONKJLPDCFF_HLAKNAIHFME_OFFSET))(this);
	}
};
