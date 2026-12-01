#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace PipelineCamera { class TimeBasedAlphaGenerator; }
namespace System { template <typename T> class Func_1; }
namespace UnityEngine { class AnimationCurve; }

#define LFKBIAJOAAK_NKPAGBCCHDB_OFFSET UNITYSDK_OFFSET(0x16811F60)
#define LFKBIAJOAAK_PAPDOCPPJMH_OFFSET UNITYSDK_OFFSET(0x16811F20)
#define LFKBIAJOAAK_PKJDDIOJLAG_OFFSET UNITYSDK_OFFSET(0x16811FB0)
#define LFKBIAJOAAK__CCTOR_OFFSET UNITYSDK_OFFSET(0x16811E70)
#define LFKBIAJOAAK__CTOR_OFFSET UNITYSDK_OFFSET(0x16811D90)

inline static constexpr unsigned int LFKBIAJOAAK_TypeDefinitionIndex = 66075;

class LFKBIAJOAAK : public ::System::Object
{
public:
	static ::UnityEngine::AnimationCurve** StaticGet_FMANPDGNGIN()
	{
		return (::UnityEngine::AnimationCurve**)Il2CppClass::FromTypeDefinitionIndex(LFKBIAJOAAK_TypeDefinitionIndex)->GetStaticField(0x4F630);
	}
	static ::System::Func_1<::System::Single>** StaticGet_CDCFHGBHNBG()
	{
		return (::System::Func_1<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(LFKBIAJOAAK_TypeDefinitionIndex)->GetStaticField(0x4F638);
	}
	::PipelineCamera::TimeBasedAlphaGenerator* LBFCIEEHHNM; // 0x10
	::System::Func_1<::System::Single>* OLGNKFCCOFA; // 0x18
	::System::Single EFPCOEKOGNJ; // 0x20

	::System::Void _ctor(::System::Func_1<::System::Single>* GKLKFKFMECH, ::System::Single HNADDAHLIFJ, ::UnityEngine::AnimationCurve* KGODOGFKCCK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_1<::System::Single>*, ::System::Single, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + LFKBIAJOAAK__CTOR_OFFSET))(this, GKLKFKFMECH, HNADDAHLIFJ, KGODOGFKCCK);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LFKBIAJOAAK__CCTOR_OFFSET))();
	}

	::System::Func_1<::System::Single>* PAPDOCPPJMH()
	{
		return ((::System::Func_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFKBIAJOAAK_PAPDOCPPJMH_OFFSET))(this);
	}

	::System::Single NKPAGBCCHDB()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LFKBIAJOAAK_NKPAGBCCHDB_OFFSET))(this);
	}

	::PipelineCamera::TimeBasedAlphaGenerator* PKJDDIOJLAG()
	{
		return ((::PipelineCamera::TimeBasedAlphaGenerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFKBIAJOAAK_PKJDDIOJLAG_OFFSET))(this);
	}
};
