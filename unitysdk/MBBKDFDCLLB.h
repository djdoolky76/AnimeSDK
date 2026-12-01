#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EBCLJGKEICM;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class Transform; }

#define MBBKDFDCLLB_CMLKEHHCCNE_OFFSET UNITYSDK_OFFSET(0x15D49E70)
#define MBBKDFDCLLB_CPFCDOIOJHI_OFFSET UNITYSDK_OFFSET(0x15D49ED0)
#define MBBKDFDCLLB_JAEBCKDKIBE_OFFSET UNITYSDK_OFFSET(0x15D49EE0)
#define MBBKDFDCLLB__CTOR_OFFSET UNITYSDK_OFFSET(0x15D49D70)

inline static constexpr unsigned int MBBKDFDCLLB_TypeDefinitionIndex = 59459;

class MBBKDFDCLLB : public ::System::Object
{
public:
	::System::String* EEMOLBBNDFA; // 0x10
	::System::Action_2<::System::Boolean, ::System::String*>* EDPNDMCCEKC; // 0x18
	::UnityEngine::Transform* OPLCBFIHPOD; // 0x20
	::EBCLJGKEICM* KIPAOJFMFHK; // 0x28
	::System::Boolean ABPOJHANFAA; // 0x30

	::System::Void _ctor(::System::Boolean KLDMAILECPE, ::EBCLJGKEICM* GPNFBDPKLJD, ::UnityEngine::Transform* FJFJNKDFMJN, ::System::String* HALPHPCPIKL, ::System::Action_2<::System::Boolean, ::System::String*>* DNOHMBPMGJI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::EBCLJGKEICM*, ::UnityEngine::Transform*, ::System::String*, ::System::Action_2<::System::Boolean, ::System::String*>*))((::PBYTE)hIl2Cpp + MBBKDFDCLLB__CTOR_OFFSET))(this, KLDMAILECPE, GPNFBDPKLJD, FJFJNKDFMJN, HALPHPCPIKL, DNOHMBPMGJI);
	}

	::System::Void CMLKEHHCCNE(::System::Boolean JHJHKGKICBB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MBBKDFDCLLB_CMLKEHHCCNE_OFFSET))(this, JHJHKGKICBB);
	}

	::System::Boolean CPFCDOIOJHI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MBBKDFDCLLB_CPFCDOIOJHI_OFFSET))(this);
	}

	::System::Void JAEBCKDKIBE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBBKDFDCLLB_JAEBCKDKIBE_OFFSET))(this);
	}
};
