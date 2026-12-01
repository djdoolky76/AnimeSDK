#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"
#include "unitysdk/Foundation/AssetPath.h"

class CGHEEKEEDNI;
class HEGCBOMCPHA;
class JCHMBNHPMLD;
class OIMNJGPKBKJ;
class PHEPHPJLMDF_GCMFLAJJKGL;
namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class TextAsset; }

#define PHEPHPJLMDF_CREATEOP_OFFSET UNITYSDK_OFFSET(0x165FCBA0)
#define PHEPHPJLMDF_DCNCIILLINI_OFFSET UNITYSDK_OFFSET(0x165FD320)
#define PHEPHPJLMDF_DHKBFODKDOB_OFFSET UNITYSDK_OFFSET(0x165FD170)
#define PHEPHPJLMDF_HDCBIGEAAOH_OFFSET UNITYSDK_OFFSET(0x165FD020)
#define PHEPHPJLMDF_JDLOOHNGBFO_OFFSET UNITYSDK_OFFSET(0x165FCCC0)
#define PHEPHPJLMDF_JGFIPEODMAJ_OFFSET UNITYSDK_OFFSET(0x165FCE70)
#define PHEPHPJLMDF_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x165FD4D0)
#define PHEPHPJLMDF_PNIPACBKADC_OFFSET UNITYSDK_OFFSET(0x165FD5A0)
#define PHEPHPJLMDF_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x165FCB00)
#define PHEPHPJLMDF__CTOR_OFFSET UNITYSDK_OFFSET(0x165FCA70)

inline static constexpr unsigned int PHEPHPJLMDF_TypeDefinitionIndex = 62735;

class PHEPHPJLMDF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHEPHPJLMDF__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + PHEPHPJLMDF_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::System::Object*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHEPHPJLMDF_CREATEOP_OFFSET))(this);
	}

	::CGHEEKEEDNI* JDLOOHNGBFO(::System::Int32 PNIBDLLBEFK)
	{
		return ((::CGHEEKEEDNI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PHEPHPJLMDF_JDLOOHNGBFO_OFFSET))(this, PNIBDLLBEFK);
	}

	::OIMNJGPKBKJ* JGFIPEODMAJ(::System::Int32 PNIBDLLBEFK)
	{
		return ((::OIMNJGPKBKJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PHEPHPJLMDF_JGFIPEODMAJ_OFFSET))(this, PNIBDLLBEFK);
	}

	::System::Collections::Generic::List_1<::JCHMBNHPMLD*>* HDCBIGEAAOH()
	{
		return ((::System::Collections::Generic::List_1<::JCHMBNHPMLD*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHEPHPJLMDF_HDCBIGEAAOH_OFFSET))(this);
	}

	::JCHMBNHPMLD* DHKBFODKDOB(::System::Int32 PNIBDLLBEFK)
	{
		return ((::JCHMBNHPMLD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PHEPHPJLMDF_DHKBFODKDOB_OFFSET))(this, PNIBDLLBEFK);
	}

	::HEGCBOMCPHA* DCNCIILLINI(::System::Int32 PNIBDLLBEFK)
	{
		return ((::HEGCBOMCPHA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PHEPHPJLMDF_DCNCIILLINI_OFFSET))(this, PNIBDLLBEFK);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + PHEPHPJLMDF_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::PHEPHPJLMDF_GCMFLAJJKGL* PNIPACBKADC(::Il2CppArray<::Foundation::AssetPath>* HLJOEEBFNAO, ::Il2CppArray<::Foundation::AssetPath>* KKGDPAAECHC, ::System::Collections::Generic::List_1<::UnityEngine::TextAsset*>* JKLIPIBHLEE)
	{
		return ((::PHEPHPJLMDF_GCMFLAJJKGL*(*)(::Il2CppArray<::Foundation::AssetPath>*, ::Il2CppArray<::Foundation::AssetPath>*, ::System::Collections::Generic::List_1<::UnityEngine::TextAsset*>*))((::PBYTE)hIl2Cpp + PHEPHPJLMDF_PNIPACBKADC_OFFSET))(HLJOEEBFNAO, KKGDPAAECHC, JKLIPIBHLEE);
	}
};
