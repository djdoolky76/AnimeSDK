#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EBCLJGKEICM;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class Transform; }

#define GEOECPGALBL_BBINMMBJGBL_OFFSET UNITYSDK_OFFSET(0x1C62E2C0)
#define GEOECPGALBL_CMLKEHHCCNE_OFFSET UNITYSDK_OFFSET(0x1C62E360)
#define GEOECPGALBL_JAEBCKDKIBE_OFFSET UNITYSDK_OFFSET(0x1C62E2D0)
#define GEOECPGALBL__CTOR_OFFSET UNITYSDK_OFFSET(0x1C62E1C0)

inline static constexpr unsigned int GEOECPGALBL_TypeDefinitionIndex = 81806;

class GEOECPGALBL : public ::System::Object
{
public:
	::System::String* OCGPFOJJMLC; // 0x10
	::System::Action_2<::System::Boolean, ::System::String*>* EDPNDMCCEKC; // 0x18
	::EBCLJGKEICM* KIPAOJFMFHK; // 0x20
	::UnityEngine::Transform* OPLCBFIHPOD; // 0x28
	::System::Boolean NADGAPKJNON; // 0x30

	::System::Void _ctor(::System::Boolean BJBCMNDPPPL, ::EBCLJGKEICM* GPNFBDPKLJD, ::UnityEngine::Transform* FJFJNKDFMJN, ::System::String* KPNPGAKBHOI, ::System::Action_2<::System::Boolean, ::System::String*>* DNOHMBPMGJI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::EBCLJGKEICM*, ::UnityEngine::Transform*, ::System::String*, ::System::Action_2<::System::Boolean, ::System::String*>*))((::PBYTE)hIl2Cpp + GEOECPGALBL__CTOR_OFFSET))(this, BJBCMNDPPPL, GPNFBDPKLJD, FJFJNKDFMJN, KPNPGAKBHOI, DNOHMBPMGJI);
	}

	::System::Boolean BBINMMBJGBL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOECPGALBL_BBINMMBJGBL_OFFSET))(this);
	}

	::System::Void JAEBCKDKIBE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOECPGALBL_JAEBCKDKIBE_OFFSET))(this);
	}

	::System::Void CMLKEHHCCNE(::System::Boolean JHJHKGKICBB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GEOECPGALBL_CMLKEHHCCNE_OFFSET))(this, JHJHKGKICBB);
	}
};
