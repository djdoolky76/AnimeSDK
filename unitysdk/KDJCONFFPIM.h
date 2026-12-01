#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HFHFGJKHGCE.h"

class GJFEKDLKJFI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KDJCONFFPIM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17C3D000)
#define KDJCONFFPIM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17C3D290)
#define KDJCONFFPIM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17C3D210)
#define KDJCONFFPIM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17C3CFC0)
#define KDJCONFFPIM__CTOR_OFFSET UNITYSDK_OFFSET(0x17C3D2E0)

inline static constexpr unsigned int KDJCONFFPIM_TypeDefinitionIndex = 12100;

class KDJCONFFPIM
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::GJFEKDLKJFI*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::HFHFGJKHGCE KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDJCONFFPIM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDJCONFFPIM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KDJCONFFPIM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDJCONFFPIM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDJCONFFPIM_HLAKNAIHFME_OFFSET))(this);
	}
};
