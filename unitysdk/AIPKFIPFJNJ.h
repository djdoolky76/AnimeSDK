#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NNPCNKGBICP.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Span_1_9011FAD97750D224.h"
#include "unitysdk/UnityEngine/Color.h"

class JEDLMDGLDEL;
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AIPKFIPFJNJ_ABIJGCKMNNH_OFFSET UNITYSDK_OFFSET(0x18D8F3F0)
#define AIPKFIPFJNJ_AMJDOMBCLBD_OFFSET UNITYSDK_OFFSET(0x18D8F2E0)
#define AIPKFIPFJNJ_BDNEFDHOBLG_OFFSET UNITYSDK_OFFSET(0x18D8F250)
#define AIPKFIPFJNJ_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x18D8E9A0)
#define AIPKFIPFJNJ_HHIIENCNMBP_OFFSET UNITYSDK_OFFSET(0x18D8F5A0)
#define AIPKFIPFJNJ_HLKDEMKBNFF_OFFSET UNITYSDK_OFFSET(0x18D8E380)
#define AIPKFIPFJNJ_JPGPBMEBHHF_OFFSET UNITYSDK_OFFSET(0x18D8F4A0)
#define AIPKFIPFJNJ_KBKKAFFBFNL_OFFSET UNITYSDK_OFFSET(0x18D8DF30)
#define AIPKFIPFJNJ_LMHLDAPJFKI_1_OFFSET UNITYSDK_OFFSET(0x18D8F550)
#define AIPKFIPFJNJ_MCOHPPMAODD_OFFSET UNITYSDK_OFFSET(0x18D8EF30)
#define AIPKFIPFJNJ_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x18D8E5F0)
#define AIPKFIPFJNJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x18D8DE10)
#define AIPKFIPFJNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18D8DC30)

inline static constexpr unsigned int AIPKFIPFJNJ_TypeDefinitionIndex = 83033;

class AIPKFIPFJNJ : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::String*>** StaticGet_MIGKMNEEPMK()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(AIPKFIPFJNJ_TypeDefinitionIndex)->GetStaticField(0x39520);
	}
	static ::System::Type** StaticGet_ILLJLHLPADI()
	{
		return (::System::Type**)Il2CppClass::FromTypeDefinitionIndex(AIPKFIPFJNJ_TypeDefinitionIndex)->GetStaticField(0x39528);
	}
	static ::System::Collections::Generic::List_1<::System::UInt64>** StaticGet_OEJJILPLGKC()
	{
		return (::System::Collections::Generic::List_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(AIPKFIPFJNJ_TypeDefinitionIndex)->GetStaticField(0x39530);
	}
	static ::System::UInt64* StaticGet_PAJFIBDFCFJ()
	{
		return (::System::UInt64*)Il2CppClass::FromTypeDefinitionIndex(AIPKFIPFJNJ_TypeDefinitionIndex)->GetStaticField(0xD2A0);
	}
	::JEDLMDGLDEL* AGDCNOFEFCF; // 0x10
	::System::Collections::Generic::List_1<::NNPCNKGBICP>* FGBGMLFNPIP; // 0x18
	::System::String* EBEMNHHDBKC; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::NNPCNKGBICP>* AIHOLBJPIMJ; // 0x28
	::System::Int32 KPFDDECCLGA; // 0x30

	::System::Void _ctor(::System::Int32 FGEPOFPEBBO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AIPKFIPFJNJ__CTOR_OFFSET))(this, FGEPOFPEBBO);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AIPKFIPFJNJ__CCTOR_OFFSET))();
	}

	::System::Int32 KBKKAFFBFNL(::System::Span_1_9011FAD97750D224<::System::String*> EBKGGGDEHMD)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1_9011FAD97750D224<::System::String*>))((::PBYTE)hIl2Cpp + AIPKFIPFJNJ_KBKKAFFBFNL_OFFSET))(this, EBKGGGDEHMD);
	}

	::System::Void HLKDEMKBNFF(::System::UInt64 GJAIDBBKNBF, ::System::Single LHPBAGCFALE, ::System::Single CAJIBNGKFIP, ::UnityEngine::Color FMPOIEBNLFK, ::System::String* GIOLJPCFAEP)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Single, ::System::Single, ::UnityEngine::Color, ::System::String*))((::PBYTE)hIl2Cpp + AIPKFIPFJNJ_HLKDEMKBNFF_OFFSET))(this, GJAIDBBKNBF, LHPBAGCFALE, CAJIBNGKFIP, FMPOIEBNLFK, GIOLJPCFAEP);
	}

	static ::NNPCNKGBICP FCMCFAJKCED(::System::String* FGEPOFPEBBO, ::System::Single CAJIBNGKFIP, ::System::Single LHPBAGCFALE, ::UnityEngine::Color FMPOIEBNLFK, ::System::String* GIOLJPCFAEP)
	{
		return ((::NNPCNKGBICP(*)(::System::String*, ::System::Single, ::System::Single, ::UnityEngine::Color, ::System::String*))((::PBYTE)hIl2Cpp + AIPKFIPFJNJ_FCMCFAJKCED_OFFSET))(FGEPOFPEBBO, CAJIBNGKFIP, LHPBAGCFALE, FMPOIEBNLFK, GIOLJPCFAEP);
	}

	static ::System::String* MCOHPPMAODD(::UnityEngine::Color& FMPOIEBNLFK)
	{
		return ((::System::String*(*)(::UnityEngine::Color&))((::PBYTE)hIl2Cpp + AIPKFIPFJNJ_MCOHPPMAODD_OFFSET))(FMPOIEBNLFK);
	}

	::System::Void MJPNJNDNLIE(::System::Single LHPBAGCFALE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AIPKFIPFJNJ_MJPNJNDNLIE_OFFSET))(this, LHPBAGCFALE);
	}

	::System::Int32 BDNEFDHOBLG(::System::Single LHPBAGCFALE, ::System::Span_1_9011FAD97750D224<::System::String*> KGCEBLMAJAJ)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Single, ::System::Span_1_9011FAD97750D224<::System::String*>))((::PBYTE)hIl2Cpp + AIPKFIPFJNJ_BDNEFDHOBLG_OFFSET))(this, LHPBAGCFALE, KGCEBLMAJAJ);
	}

	static ::System::UInt32 AMJDOMBCLBD(::UnityEngine::Color& FMPOIEBNLFK)
	{
		return ((::System::UInt32(*)(::UnityEngine::Color&))((::PBYTE)hIl2Cpp + AIPKFIPFJNJ_AMJDOMBCLBD_OFFSET))(FMPOIEBNLFK);
	}

	::System::Void ABIJGCKMNNH(::System::UInt64 GJAIDBBKNBF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + AIPKFIPFJNJ_ABIJGCKMNNH_OFFSET))(this, GJAIDBBKNBF);
	}

	static ::System::Boolean JPGPBMEBHHF(::System::Span_1_9011FAD97750D224<::System::String*> EBKGGGDEHMD, ::System::Int32& BIOCAHKFBAA, ::NNPCNKGBICP& BCEPDKEODDN)
	{
		return ((::System::Boolean(*)(::System::Span_1_9011FAD97750D224<::System::String*>, ::System::Int32&, ::NNPCNKGBICP&))((::PBYTE)hIl2Cpp + AIPKFIPFJNJ_JPGPBMEBHHF_OFFSET))(EBKGGGDEHMD, BIOCAHKFBAA, BCEPDKEODDN);
	}

	::System::Int32 LMHLDAPJFKI_1()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AIPKFIPFJNJ_LMHLDAPJFKI_1_OFFSET))(this);
	}

	::System::Void HHIIENCNMBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIPKFIPFJNJ_HHIIENCNMBP_OFFSET))(this);
	}
};
