#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EBCLJGKEICM;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class Transform; }

#define NLEFNLJEKEI_AJCLOBPBDEC_OFFSET UNITYSDK_OFFSET(0x15234AD0)
#define NLEFNLJEKEI_CMLKEHHCCNE_OFFSET UNITYSDK_OFFSET(0x15234AE0)
#define NLEFNLJEKEI_JAEBCKDKIBE_OFFSET UNITYSDK_OFFSET(0x15234B40)
#define NLEFNLJEKEI__CTOR_OFFSET UNITYSDK_OFFSET(0x152349D0)

inline static constexpr unsigned int NLEFNLJEKEI_TypeDefinitionIndex = 62692;

class NLEFNLJEKEI : public ::System::Object
{
public:
	::EBCLJGKEICM* KIPAOJFMFHK; // 0x10
	::System::String* EEMOLBBNDFA; // 0x18
	::System::Action_2<::System::Boolean, ::System::String*>* EDPNDMCCEKC; // 0x20
	::UnityEngine::Transform* OPLCBFIHPOD; // 0x28
	::System::Boolean HKGOIMCKLKB; // 0x30

	::System::Void _ctor(::System::Boolean FDCAHMNPJIB, ::EBCLJGKEICM* GPNFBDPKLJD, ::UnityEngine::Transform* FJFJNKDFMJN, ::System::String* HALPHPCPIKL, ::System::Action_2<::System::Boolean, ::System::String*>* DNOHMBPMGJI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::EBCLJGKEICM*, ::UnityEngine::Transform*, ::System::String*, ::System::Action_2<::System::Boolean, ::System::String*>*))((::PBYTE)hIl2Cpp + NLEFNLJEKEI__CTOR_OFFSET))(this, FDCAHMNPJIB, GPNFBDPKLJD, FJFJNKDFMJN, HALPHPCPIKL, DNOHMBPMGJI);
	}

	::System::Boolean AJCLOBPBDEC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NLEFNLJEKEI_AJCLOBPBDEC_OFFSET))(this);
	}

	::System::Void CMLKEHHCCNE(::System::Boolean JHJHKGKICBB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NLEFNLJEKEI_CMLKEHHCCNE_OFFSET))(this, JHJHKGKICBB);
	}

	::System::Void JAEBCKDKIBE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLEFNLJEKEI_JAEBCKDKIBE_OFFSET))(this);
	}
};
