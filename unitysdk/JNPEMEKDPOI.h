#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/APCGPOAJNHD.h"
#include "unitysdk/LBPOBDDCIEJ.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace System::Diagnostics { class Stopwatch; }

#define JNPEMEKDPOI_CKHNBDPCMEB_OFFSET UNITYSDK_OFFSET(0x163E79E0)
#define JNPEMEKDPOI_DFCBNCBCGFH_OFFSET UNITYSDK_OFFSET(0x163E7A90)
#define JNPEMEKDPOI_GEBILEAJDND_OFFSET UNITYSDK_OFFSET(0x163E7BF0)
#define JNPEMEKDPOI_PKOPHMAEIFJ_OFFSET UNITYSDK_OFFSET(0x163E7C40)
#define JNPEMEKDPOI__CTOR_OFFSET UNITYSDK_OFFSET(0x163E77D0)

inline static constexpr unsigned int JNPEMEKDPOI_TypeDefinitionIndex = 66538;

class JNPEMEKDPOI : public ::System::Object
{
public:
	static ::JNPEMEKDPOI** StaticGet_EALJOLKPDEI()
	{
		return (::JNPEMEKDPOI**)Il2CppClass::FromTypeDefinitionIndex(JNPEMEKDPOI_TypeDefinitionIndex)->GetStaticField(0x3E3B0);
	}
	::System::Collections::Generic::Stack_1<::APCGPOAJNHD>* EMPGILOOOBO; // 0x10
	::Il2CppArray<::LBPOBDDCIEJ>* KLHKMHODBNH; // 0x18
	::Il2CppArray<::LBPOBDDCIEJ>* OPPCOMAHEOF; // 0x20
	::System::Diagnostics::Stopwatch* MJJDKHJADNL; // 0x28
	::System::Int32 KLDKDKGEKEI; // 0x30
	::System::Byte _padding0[0x4];
	::APCGPOAJNHD EIDDPLJIAHD; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNPEMEKDPOI__CTOR_OFFSET))(this);
	}

	::System::Void CKHNBDPCMEB(::System::UInt16 MLCFEBIJHCB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt16))((::PBYTE)hIl2Cpp + JNPEMEKDPOI_CKHNBDPCMEB_OFFSET))(this, MLCFEBIJHCB);
	}

	::System::Void DFCBNCBCGFH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNPEMEKDPOI_DFCBNCBCGFH_OFFSET))(this);
	}

	static ::System::Void GEBILEAJDND()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JNPEMEKDPOI_GEBILEAJDND_OFFSET))();
	}

	::System::Void PKOPHMAEIFJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNPEMEKDPOI_PKOPHMAEIFJ_OFFSET))(this);
	}
};
