#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CGMALCNHCAJ.h"

class HDDFECNLIDH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MKADCNNELLD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17C5CA30)
#define MKADCNNELLD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17C5CCC0)
#define MKADCNNELLD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17C5CC40)
#define MKADCNNELLD_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17C5CD60)
#define MKADCNNELLD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17C5C9F0)
#define MKADCNNELLD__CTOR_OFFSET UNITYSDK_OFFSET(0x17C5CD10)

inline static constexpr unsigned int MKADCNNELLD_TypeDefinitionIndex = 14536;

class MKADCNNELLD
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::HDDFECNLIDH*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::CGMALCNHCAJ KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKADCNNELLD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKADCNNELLD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MKADCNNELLD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKADCNNELLD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKADCNNELLD_HLAKNAIHFME_OFFSET))(this);
	}

	::HDDFECNLIDH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HDDFECNLIDH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MKADCNNELLD_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
