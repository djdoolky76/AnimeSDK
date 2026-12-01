#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class LMFCMMCLHCM;
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Image; }

#define MOLEMOLE_MONOSOULHOUNDSCORE_JBEPOMHIAGB_OFFSET UNITYSDK_OFFSET(0x13D29E00)
#define MOLEMOLE_MONOSOULHOUNDSCORE_PAUSE_OFFSET UNITYSDK_OFFSET(0x13D29FE0)
#define MOLEMOLE_MONOSOULHOUNDSCORE_SHOWSCORENUMBER_OFFSET UNITYSDK_OFFSET(0x13D29A40)
#define MOLEMOLE_MONOSOULHOUNDSCORE_UPDATE_OFFSET UNITYSDK_OFFSET(0x13D2A190)
#define MOLEMOLE_MONOSOULHOUNDSCORE__CTOR_OFFSET UNITYSDK_OFFSET(0x13D2A230)

namespace MoleMole
{
	inline static constexpr unsigned int MonoSoulHoundScore_TypeDefinitionIndex = 50106;

	class MonoSoulHoundScore : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::String* IHKJNMKDNCO; // 0x0
		// static const ::System::String* LKNLLKFEEIP; // 0x0
		::System::Collections::Generic::List_1<::UnityEngine::UI::Image*>* scoreImgList; // 0x18
		::UnityEngine::RectTransform* selfTran; // 0x20
		::UnityEngine::Animation* anim; // 0x28
		::System::String* numberIconFloderPath; // 0x30
		::System::Collections::Generic::List_1<::System::Int32>* FKMPBPOHAGE; // 0x38
		::System::Single EPCBPPMKHOM; // 0x40
		::System::Byte _padding0[0x4];
		::System::Action* FBOBPCBMJCP; // 0x48
		::System::Single JIFKLPMPILA; // 0x50
		::System::Boolean MMLFMGPMGAB; // 0x54
		::System::Boolean HFNJIODCBFM; // 0x55

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSOULHOUNDSCORE__CTOR_OFFSET))(this);
		}

		::System::Void ShowScoreNumber(::System::Int32 PAOONDCFJDG, ::LMFCMMCLHCM* DFMCOAMOLOF, ::System::Action* HMMHNAMDAFH)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::LMFCMMCLHCM*, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSOULHOUNDSCORE_SHOWSCORENUMBER_OFFSET))(this, PAOONDCFJDG, DFMCOAMOLOF, HMMHNAMDAFH);
		}

		::System::Void Pause(::System::Boolean MMLFMGPMGAB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSOULHOUNDSCORE_PAUSE_OFFSET))(this, MMLFMGPMGAB);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSOULHOUNDSCORE_UPDATE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Int32>* JBEPOMHIAGB(::System::Int32 PAOONDCFJDG)
		{
			return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSOULHOUNDSCORE_JBEPOMHIAGB_OFFSET))(this, PAOONDCFJDG);
		}
	};
}
