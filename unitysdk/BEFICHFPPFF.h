#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

class BEFICHFPPFF_OFBMKMFNBNJ;
namespace System { class Object; }
namespace System { class String; }

#define BEFICHFPPFF_BCBOAAJEADC_OFFSET UNITYSDK_OFFSET(0x17FBF3A0)
#define BEFICHFPPFF_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x17FBF680)
#define BEFICHFPPFF_IFFGLHGOCDN_OFFSET UNITYSDK_OFFSET(0x17FBF440)
#define BEFICHFPPFF_KOMCOGDOCMB_OFFSET UNITYSDK_OFFSET(0x17FBF6A0)
#define BEFICHFPPFF_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0x17FBF520)
#define BEFICHFPPFF_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0x17FBF5B0)
#define BEFICHFPPFF_PLBGNMKGMIA_OFFSET UNITYSDK_OFFSET(0x17FBF690)
#define BEFICHFPPFF_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x17FBE830)
#define BEFICHFPPFF__CTOR_OFFSET UNITYSDK_OFFSET(0x17FBF620)

inline static constexpr unsigned int BEFICHFPPFF_TypeDefinitionIndex = 95806;

class BEFICHFPPFF : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	::Il2CppArray<::System::String*>* FCPEKCAMFMA; // 0x10
	::BEFICHFPPFF_OFBMKMFNBNJ* GOHPCFBGJJO; // 0x18
	::System::String* DINNFKDIIMO; // 0x20
	::System::String* APPHDAGMPIP; // 0x28
	::System::String* JDAKIBADLOK; // 0x30
	::System::String* MOEDHBHIMLL; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEFICHFPPFF__CTOR_OFFSET))(this);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + BEFICHFPPFF_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void OnGraphStart(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + BEFICHFPPFF_ONGRAPHSTART_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void OnGraphStop(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + BEFICHFPPFF_ONGRAPHSTOP_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + BEFICHFPPFF_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void PLBGNMKGMIA(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + BEFICHFPPFF_PLBGNMKGMIA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void KOMCOGDOCMB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + BEFICHFPPFF_KOMCOGDOCMB_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Boolean IFFGLHGOCDN(::Il2CppArray<::System::String*>* PCFDCCAFEGO, ::Il2CppArray<::System::String*>* MDIDIAOPKEI)
	{
		return ((::System::Boolean(*)(::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + BEFICHFPPFF_IFFGLHGOCDN_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
	}

	::System::Boolean BCBOAAJEADC(::System::Int32 FFDEJLFAPAH)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BEFICHFPPFF_BCBOAAJEADC_OFFSET))(this, FFDEJLFAPAH);
	}
};
