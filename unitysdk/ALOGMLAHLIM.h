#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class AnimationClip; }

#define ALOGMLAHLIM_CAIEAADPIBN_OFFSET UNITYSDK_OFFSET(0x15B07850)
#define ALOGMLAHLIM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15B079E0)
#define ALOGMLAHLIM_DKDOMACALNN_OFFSET UNITYSDK_OFFSET(0x15B07A70)
#define ALOGMLAHLIM_FPFEIECFOJM_OFFSET UNITYSDK_OFFSET(0x15B077A0)
#define ALOGMLAHLIM_HCCDELNONPI_OFFSET UNITYSDK_OFFSET(0x15B07B50)
#define ALOGMLAHLIM_HONPKJPBLOM_OFFSET UNITYSDK_OFFSET(0x15B07C40)
#define ALOGMLAHLIM_JPAEFKCLGPP_OFFSET UNITYSDK_OFFSET(0x15B07E20)
#define ALOGMLAHLIM_NCOFDMCNBPN_OFFSET UNITYSDK_OFFSET(0x15B07ED0)
#define ALOGMLAHLIM_NKIBCEOBBIC_OFFSET UNITYSDK_OFFSET(0x15B07B00)
#define ALOGMLAHLIM_ONCREATE_OFFSET UNITYSDK_OFFSET(0x15B07730)
#define ALOGMLAHLIM_UPDATE_OFFSET UNITYSDK_OFFSET(0x15B077F0)
#define ALOGMLAHLIM__CTOR_OFFSET UNITYSDK_OFFSET(0x15B07AE0)

inline static constexpr unsigned int ALOGMLAHLIM_TypeDefinitionIndex = 67250;

class ALOGMLAHLIM
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>** StaticGet_HGIHONENPAD()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ALOGMLAHLIM_TypeDefinitionIndex)->GetStaticField(0x43200);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALOGMLAHLIM__CTOR_OFFSET))(this);
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALOGMLAHLIM_ONCREATE_OFFSET))(this);
	}

	::System::Void Update(::System::Single ICNBMKFMFAG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ALOGMLAHLIM_UPDATE_OFFSET))(this, ICNBMKFMFAG);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALOGMLAHLIM_DISPOSE_OFFSET))(this);
	}

	::System::Void CAIEAADPIBN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALOGMLAHLIM_CAIEAADPIBN_OFFSET))(this);
	}

	static ::System::Void NKIBCEOBBIC()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ALOGMLAHLIM_NKIBCEOBBIC_OFFSET))();
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* HCCDELNONPI()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*(*)())((::PBYTE)hIl2Cpp + ALOGMLAHLIM_HCCDELNONPI_OFFSET))();
	}

	::System::Nullable_1<::System::Single> HONPKJPBLOM(::System::String* NEMKIJAJPDC)
	{
		return ((::System::Nullable_1<::System::Single>(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ALOGMLAHLIM_HONPKJPBLOM_OFFSET))(this, NEMKIJAJPDC);
	}

	::System::Void FPFEIECFOJM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALOGMLAHLIM_FPFEIECFOJM_OFFSET))(this);
	}

	::System::Void DKDOMACALNN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALOGMLAHLIM_DKDOMACALNN_OFFSET))(this);
	}

	::System::Void NCOFDMCNBPN(::System::String* GJAIDBBKNBF, ::UnityEngine::AnimationClip* JBDHCNJNCPL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + ALOGMLAHLIM_NCOFDMCNBPN_OFFSET))(this, GJAIDBBKNBF, JBDHCNJNCPL);
	}

	::System::Double JPAEFKCLGPP(::System::Double NBEGCDAHBFN, ::System::Double HBIKHLELLDA, ::System::Double COBOBMELLNA)
	{
		return ((::System::Double(*)(::PVOID, ::System::Double, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + ALOGMLAHLIM_JPAEFKCLGPP_OFFSET))(this, NBEGCDAHBFN, HBIKHLELLDA, COBOBMELLNA);
	}
};
