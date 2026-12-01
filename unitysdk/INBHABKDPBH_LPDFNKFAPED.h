#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MHLGHKNOGIC;

#define INBHABKDPBH_LPDFNKFAPED_COMPARE_OFFSET UNITYSDK_OFFSET(0x1FC87090)
#define INBHABKDPBH_LPDFNKFAPED__CCTOR_OFFSET UNITYSDK_OFFSET(0x1FC871D0)
#define INBHABKDPBH_LPDFNKFAPED__CTOR_OFFSET UNITYSDK_OFFSET(0x1FC871C0)

inline static constexpr unsigned int INBHABKDPBH_LPDFNKFAPED_TypeDefinitionIndex = 34987;

class INBHABKDPBH_LPDFNKFAPED : public ::System::Object
{
public:
	static ::INBHABKDPBH_LPDFNKFAPED** StaticGet_IPOGONNLEIC()
	{
		return (::INBHABKDPBH_LPDFNKFAPED**)Il2CppClass::FromTypeDefinitionIndex(INBHABKDPBH_LPDFNKFAPED_TypeDefinitionIndex)->GetStaticField(0x2B4D0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INBHABKDPBH_LPDFNKFAPED__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + INBHABKDPBH_LPDFNKFAPED__CCTOR_OFFSET))();
	}

	::System::Int32 Compare(::MHLGHKNOGIC* CLNKAKKJGIA, ::MHLGHKNOGIC* NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::MHLGHKNOGIC*, ::MHLGHKNOGIC*))((::PBYTE)hIl2Cpp + INBHABKDPBH_LPDFNKFAPED_COMPARE_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
