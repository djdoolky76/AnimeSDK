#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CJKOIILEGPP.h"
#include "unitysdk/DPILNGLBKLB.h"
#include "unitysdk/System/Object.h"

class JEKOCHJAHCL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PIKLOAFBGID_ACDICLGEEPH_OFFSET UNITYSDK_OFFSET(0x20F68FE0)
#define PIKLOAFBGID_AMHDJLOAFED_OFFSET UNITYSDK_OFFSET(0x20F68310)
#define PIKLOAFBGID_KBLJCDICGEA_OFFSET UNITYSDK_OFFSET(0x20F68100)
#define PIKLOAFBGID_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x20F68060)
#define PIKLOAFBGID__CCTOR_OFFSET UNITYSDK_OFFSET(0x20F67D70)
#define PIKLOAFBGID__CTOR_OFFSET UNITYSDK_OFFSET(0x20F67CE0)

inline static constexpr unsigned int PIKLOAFBGID_TypeDefinitionIndex = 29737;

class PIKLOAFBGID : public ::System::Object
{
public:
	static ::PIKLOAFBGID** StaticGet_BCOKPBBKGCN()
	{
		return (::PIKLOAFBGID**)Il2CppClass::FromTypeDefinitionIndex(PIKLOAFBGID_TypeDefinitionIndex)->GetStaticField(0x270F0);
	}
	static ::PIKLOAFBGID** StaticGet_FJLJIPLBLOO()
	{
		return (::PIKLOAFBGID**)Il2CppClass::FromTypeDefinitionIndex(PIKLOAFBGID_TypeDefinitionIndex)->GetStaticField(0x270F8);
	}
	static ::PIKLOAFBGID** StaticGet_FNAFKPPEPPJ()
	{
		return (::PIKLOAFBGID**)Il2CppClass::FromTypeDefinitionIndex(PIKLOAFBGID_TypeDefinitionIndex)->GetStaticField(0x27100);
	}
	static ::PIKLOAFBGID** StaticGet_KJJIACPJLPN()
	{
		return (::PIKLOAFBGID**)Il2CppClass::FromTypeDefinitionIndex(PIKLOAFBGID_TypeDefinitionIndex)->GetStaticField(0x27108);
	}
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::JEKOCHJAHCL*>* ALHFIONCAAD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIKLOAFBGID__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PIKLOAFBGID__CCTOR_OFFSET))();
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIKLOAFBGID_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void KBLJCDICGEA(::System::UInt64 GJAIDBBKNBF, ::System::UInt64 BNAKFKHPKDO, ::System::String* FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt64, ::System::String*))((::PBYTE)hIl2Cpp + PIKLOAFBGID_KBLJCDICGEA_OFFSET))(this, GJAIDBBKNBF, BNAKFKHPKDO, FCHGCOHPANN);
	}

	::System::String* AMHDJLOAFED(::CJKOIILEGPP MEPOKGNAOOI, ::System::Boolean DNEIBPMFEHM, ::DPILNGLBKLB LNAGPILAAMA)
	{
		return ((::System::String*(*)(::PVOID, ::CJKOIILEGPP, ::System::Boolean, ::DPILNGLBKLB))((::PBYTE)hIl2Cpp + PIKLOAFBGID_AMHDJLOAFED_OFFSET))(this, MEPOKGNAOOI, DNEIBPMFEHM, LNAGPILAAMA);
	}

	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::JEKOCHJAHCL*>* ACDICLGEEPH(::CJKOIILEGPP MEPOKGNAOOI, ::System::Boolean DNEIBPMFEHM)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt64, ::JEKOCHJAHCL*>*(*)(::PVOID, ::CJKOIILEGPP, ::System::Boolean))((::PBYTE)hIl2Cpp + PIKLOAFBGID_ACDICLGEEPH_OFFSET))(this, MEPOKGNAOOI, DNEIBPMFEHM);
	}
};
