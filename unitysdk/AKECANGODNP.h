#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPNLPKILMJM.h"
#include "unitysdk/IOHCPHMBOJN.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AKECANGODNP_ICFBGBGPBKF_OFFSET UNITYSDK_OFFSET(0x1F2596F0)
#define AKECANGODNP_JLMHJKKOEEI_OFFSET UNITYSDK_OFFSET(0x1F2597D0)
#define AKECANGODNP__CCTOR_OFFSET UNITYSDK_OFFSET(0x1F259740)
#define AKECANGODNP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1F259640)
#define AKECANGODNP__CTOR_OFFSET UNITYSDK_OFFSET(0x1F259590)

inline static constexpr unsigned int AKECANGODNP_TypeDefinitionIndex = 97843;

class AKECANGODNP
{
public:
	static ::System::Collections::Generic::List_1<::System::String*>** StaticGet_POFKLIBDFCN()
	{
		return (::System::Collections::Generic::List_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(AKECANGODNP_TypeDefinitionIndex)->GetStaticField(0x56110);
	}
	::System::String* BCEPDKEODDN; // 0x10
	::System::Int32 JCAIKCOHEFK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKECANGODNP__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::String* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AKECANGODNP__CTOR_1_OFFSET))(this, BCEPDKEODDN);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AKECANGODNP__CCTOR_OFFSET))();
	}

	::IOHCPHMBOJN ICFBGBGPBKF(::DPNLPKILMJM& IPLFPALKGGO)
	{
		return ((::IOHCPHMBOJN(*)(::PVOID, ::DPNLPKILMJM&))((::PBYTE)hIl2Cpp + AKECANGODNP_ICFBGBGPBKF_OFFSET))(this, IPLFPALKGGO);
	}

	static ::System::String* JLMHJKKOEEI(::System::Int32 HPPLLGFAJCO)
	{
		return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + AKECANGODNP_JLMHJKKOEEI_OFFSET))(HPPLLGFAJCO);
	}
};
