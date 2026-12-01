#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/NIBMMCJCOKC.h"

class BLDFIJDMFGI;
class NCKJIGLPMOH;
class PILKDJCIGDL;
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define JKBEGBNPKBC_BFLLJCAPKGM_OFFSET UNITYSDK_OFFSET(0x19EE27F0)
#define JKBEGBNPKBC__CCTOR_OFFSET UNITYSDK_OFFSET(0x19EE2780)
#define JKBEGBNPKBC__CTOR_OFFSET UNITYSDK_OFFSET(0x19EE2740)

inline static constexpr unsigned int JKBEGBNPKBC_TypeDefinitionIndex = 65043;

class JKBEGBNPKBC : public ::System::Object
{
public:
	static ::Unity::Profiling::ProfilerMarker* StaticGet_OLFBGCCHNNC()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(JKBEGBNPKBC_TypeDefinitionIndex)->GetStaticField(0x15820);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_GDJJJFDFOOL()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(JKBEGBNPKBC_TypeDefinitionIndex)->GetStaticField(0x15828);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_OLOCPHFIMGA()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(JKBEGBNPKBC_TypeDefinitionIndex)->GetStaticField(0x15830);
	}
	::PILKDJCIGDL* HKHPLGLLIHO; // 0x10
	::System::String* BCKDHMEIMHL; // 0x18
	::NCKJIGLPMOH* BJHAALEEFLF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKBEGBNPKBC__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JKBEGBNPKBC__CCTOR_OFFSET))();
	}

	::System::Void BFLLJCAPKGM(::BLDFIJDMFGI* KJHDFGAPJDD, ::System::Action* LACNGPIHBON, ::System::Action_1<::NIBMMCJCOKC>* MFNDADBNAJK)
	{
		return ((::System::Void(*)(::PVOID, ::BLDFIJDMFGI*, ::System::Action*, ::System::Action_1<::NIBMMCJCOKC>*))((::PBYTE)hIl2Cpp + JKBEGBNPKBC_BFLLJCAPKGM_OFFSET))(this, KJHDFGAPJDD, LACNGPIHBON, MFNDADBNAJK);
	}
};
