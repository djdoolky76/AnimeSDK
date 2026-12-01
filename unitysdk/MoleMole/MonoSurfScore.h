#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GCKJBNFEJLP.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class TextItalicAdobeStyle; }

#define MOLEMOLE_MONOSURFSCORE_BNMDAEMNKGN_OFFSET UNITYSDK_OFFSET(0x1AD5A750)
#define MOLEMOLE_MONOSURFSCORE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1AD5A200)
#define MOLEMOLE_MONOSURFSCORE_UPDATETIME_1_OFFSET UNITYSDK_OFFSET(0x1AD5AB30)
#define MOLEMOLE_MONOSURFSCORE_UPDATETIME_OFFSET UNITYSDK_OFFSET(0x1AD5A300)
#define MOLEMOLE_MONOSURFSCORE__CCTOR_OFFSET UNITYSDK_OFFSET(0x1AD5AEA0)
#define MOLEMOLE_MONOSURFSCORE__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD5AE50)

namespace MoleMole
{
	inline static constexpr unsigned int MonoSurfScore_TypeDefinitionIndex = 85809;

	class MonoSurfScore : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_KCHLJGBLOKI()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(MonoSurfScore_TypeDefinitionIndex)->GetStaticField(0x50DB0);
		}
		// static const ::System::String* GEABNCEBILO; // 0x0
		// static const ::System::String* BLJFMFLFMNH; // 0x0
		// static const ::System::String* PLNOBGOFPAL; // 0x0
		::UnityEngine::Animation* self; // 0x18
		::UnityEngine::UI::TextItalicAdobeStyle* minute; // 0x20
		::UnityEngine::UI::TextItalicAdobeStyle* second; // 0x28
		::UnityEngine::UI::TextItalicAdobeStyle* nano; // 0x30
		::UnityEngine::RectTransform* progressBar; // 0x38
		::Il2CppArray<::UnityEngine::Material*>* material; // 0x40
		::System::Int32 MPIGBKHHJAJ; // 0x48
		::GCKJBNFEJLP OLMDCDAFNJD; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSURFSCORE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSURFSCORE__CCTOR_OFFSET))();
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSURFSCORE_INITIALIZE_OFFSET))(this);
		}

		::System::Void UpdateTime(::System::Single NBEGCDAHBFN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSURFSCORE_UPDATETIME_OFFSET))(this, NBEGCDAHBFN);
		}

		::System::Void UpdateTime_1(::System::Single NBEGCDAHBFN, ::GCKJBNFEJLP ELOALDMDPBH, ::System::Single DFIICEFONJO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::GCKJBNFEJLP, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSURFSCORE_UPDATETIME_1_OFFSET))(this, NBEGCDAHBFN, ELOALDMDPBH, DFIICEFONJO);
		}

		::System::Void BNMDAEMNKGN(::System::Single DFIICEFONJO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSURFSCORE_BNMDAEMNKGN_OFFSET))(this, DFIICEFONJO);
		}
	};
}
