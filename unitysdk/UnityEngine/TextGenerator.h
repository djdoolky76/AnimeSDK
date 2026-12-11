#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/FontStyle.h"
#include "unitysdk/UnityEngine/HorizontalWrapMode.h"
#include "unitysdk/UnityEngine/TextAnchor.h"
#include "unitysdk/UnityEngine/TextGenerationError.h"
#include "unitysdk/UnityEngine/TextGenerationSettings.h"
#include "unitysdk/UnityEngine/UICharInfo.h"
#include "unitysdk/UnityEngine/UILineInfo.h"
#include "unitysdk/UnityEngine/UIVertex.h"
#include "unitysdk/UnityEngine/VerticalWrapMode.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Font; }
namespace UnityEngine { class GameObject; }

#define UNITYENGINE_TEXTGENERATOR_FINALIZE_OFFSET UNITYSDK_OFFSET(0x151340E0)
#define UNITYENGINE_TEXTGENERATOR_GETCHARACTERSINTERNAL_OFFSET UNITYSDK_OFFSET(0x15135160)
#define UNITYENGINE_TEXTGENERATOR_GETCHARACTERS_OFFSET UNITYSDK_OFFSET(0x15135420)
#define UNITYENGINE_TEXTGENERATOR_GETLINESINTERNAL_OFFSET UNITYSDK_OFFSET(0x15135440)
#define UNITYENGINE_TEXTGENERATOR_GETLINES_OFFSET UNITYSDK_OFFSET(0x15134FF0)
#define UNITYENGINE_TEXTGENERATOR_GETPREFERREDHEIGHT_OFFSET UNITYSDK_OFFSET(0x15135000)
#define UNITYENGINE_TEXTGENERATOR_GETPREFERREDWIDTH_OFFSET UNITYSDK_OFFSET(0x15134CF0)
#define UNITYENGINE_TEXTGENERATOR_GETVERTICESINTERNAL_OFFSET UNITYSDK_OFFSET(0x15133E80)
#define UNITYENGINE_TEXTGENERATOR_GETVERTICES_OFFSET UNITYSDK_OFFSET(0x15135430)
#define UNITYENGINE_TEXTGENERATOR_GET_CHARACTERCOUNTVISIBLE_OFFSET UNITYSDK_OFFSET(0x15135450)
#define UNITYENGINE_TEXTGENERATOR_GET_CHARACTERCOUNT_OFFSET UNITYSDK_OFFSET(0x15133E90)
#define UNITYENGINE_TEXTGENERATOR_GET_CHARACTERS_OFFSET UNITYSDK_OFFSET(0x151354C0)
#define UNITYENGINE_TEXTGENERATOR_GET_LINECOUNT_OFFSET UNITYSDK_OFFSET(0x15134FA0)
#define UNITYENGINE_TEXTGENERATOR_GET_LINES_OFFSET UNITYSDK_OFFSET(0x15134FB0)
#define UNITYENGINE_TEXTGENERATOR_GET_RECTEXTENTS_INJECTED_OFFSET UNITYSDK_OFFSET(0x151354B0)
#define UNITYENGINE_TEXTGENERATOR_GET_RECTEXTENTS_OFFSET UNITYSDK_OFFSET(0x15134F70)
#define UNITYENGINE_TEXTGENERATOR_GET_VERTS_OFFSET UNITYSDK_OFFSET(0x15135470)
#define UNITYENGINE_TEXTGENERATOR_INTERNAL_CREATE_OFFSET UNITYSDK_OFFSET(0x15133E30)
#define UNITYENGINE_TEXTGENERATOR_INTERNAL_DESTROY_OFFSET UNITYSDK_OFFSET(0x15133E70)
#define UNITYENGINE_TEXTGENERATOR_INVALIDATE_OFFSET UNITYSDK_OFFSET(0x15134960)
#define UNITYENGINE_TEXTGENERATOR_POPULATEALWAYS_OFFSET UNITYSDK_OFFSET(0x15134610)
#define UNITYENGINE_TEXTGENERATOR_POPULATEWITHERRORS_OFFSET UNITYSDK_OFFSET(0x15135170)
#define UNITYENGINE_TEXTGENERATOR_POPULATEWITHERROR_OFFSET UNITYSDK_OFFSET(0x151341A0)
#define UNITYENGINE_TEXTGENERATOR_POPULATE_INTERNAL_1_OFFSET UNITYSDK_OFFSET(0x151340D0)
#define UNITYENGINE_TEXTGENERATOR_POPULATE_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x15133EA0)
#define UNITYENGINE_TEXTGENERATOR_POPULATE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x15133EB0)
#define UNITYENGINE_TEXTGENERATOR_POPULATE_OFFSET UNITYSDK_OFFSET(0x15134E40)
#define UNITYENGINE_TEXTGENERATOR_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15133E40)
#define UNITYENGINE_TEXTGENERATOR_VALIDATEDSETTINGS_OFFSET UNITYSDK_OFFSET(0x15134970)
#define UNITYENGINE_TEXTGENERATOR__CTOR_1_OFFSET UNITYSDK_OFFSET(0x15135150)
#define UNITYENGINE_TEXTGENERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x15133CB0)

namespace UnityEngine
{
	inline static constexpr unsigned int TextGenerator_TypeDefinitionIndex = 61226;

	class TextGenerator : public ::System::Object
	{
	public:
		::System::IntPtr m_Ptr; // 0x10
		::System::String* m_LastString; // 0x18
		::UnityEngine::TextGenerationSettings m_LastSettings; // 0x20
		::System::Boolean m_HasGenerated; // 0x80
		::System::Byte _padding0[0x3];
		::UnityEngine::TextGenerationError m_LastValid; // 0x84
		::System::Collections::Generic::List_1<::UnityEngine::UIVertex>* m_Verts; // 0x88
		::System::Collections::Generic::List_1<::UnityEngine::UICharInfo>* m_Characters; // 0x90
		::System::Collections::Generic::List_1<::UnityEngine::UILineInfo>* m_Lines; // 0x98
		::System::Boolean m_CachedVerts; // 0xA0
		::System::Boolean m_CachedCharacters; // 0xA1
		::System::Boolean m_CachedLines; // 0xA2

		::System::Void _ctor(::System::Int32 A797D328F2D1133D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTGENERATOR__CTOR_OFFSET))(this, A797D328F2D1133D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTGENERATOR__CTOR_1_OFFSET))(this);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTGENERATOR_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Void GetVerticesInternal(::System::Object* F283C7E903021598)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTGENERATOR_GETVERTICESINTERNAL_OFFSET))(this, F283C7E903021598);
		}

		::System::Int32 get_characterCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTGENERATOR_GET_CHARACTERCOUNT_OFFSET))(this);
		}

		::System::Boolean Populate_Internal_Injected(::System::String* B672955B96487E21, ::UnityEngine::Font* BB30386B485BE7C3, ::UnityEngine::Color& E82EDB15B6C516A7, ::System::Int32 BCDD43F16ECADC69, ::System::Single FAA35AB0909095B9, ::System::Single F1E4038E3D62B066, ::UnityEngine::FontStyle BF5A4BA0841CCB5A, ::System::Boolean F5564DB87300682E, ::System::Boolean F6C9BDA0F34318AB, ::System::Int32 A17DFBDF5E990EAF, ::System::Int32 ACE94FC6F5550FA9, ::System::Int32 F0F88A7F2B1F036F, ::System::Int32 E4DEACF55BC8C9F2, ::System::Boolean FD7E4BBEB8EDD727, ::UnityEngine::TextAnchor B047D8644A566BBB, ::System::Single E16A3E519DE8E40D, ::System::Single F737DA0A112C5DFB, ::System::Single AA414E4016BB378A, ::System::Single B01FB76994786C26, ::System::Boolean EEE1952B35EB419D, ::System::Boolean EF53F71163CF1A44, ::System::UInt32& BF2D9C596B514F72)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::UnityEngine::Font*, ::UnityEngine::Color&, ::System::Int32, ::System::Single, ::System::Single, ::UnityEngine::FontStyle, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::UnityEngine::TextAnchor, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::UInt32&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTGENERATOR_POPULATE_INTERNAL_INJECTED_OFFSET))(this, B672955B96487E21, BB30386B485BE7C3, E82EDB15B6C516A7, BCDD43F16ECADC69, FAA35AB0909095B9, F1E4038E3D62B066, BF5A4BA0841CCB5A, F5564DB87300682E, F6C9BDA0F34318AB, A17DFBDF5E990EAF, ACE94FC6F5550FA9, F0F88A7F2B1F036F, E4DEACF55BC8C9F2, FD7E4BBEB8EDD727, B047D8644A566BBB, E16A3E519DE8E40D, F737DA0A112C5DFB, AA414E4016BB378A, B01FB76994786C26, EEE1952B35EB419D, EF53F71163CF1A44, BF2D9C596B514F72);
		}

		::System::Boolean Populate_Internal(::System::String* B672955B96487E21, ::UnityEngine::Font* BB30386B485BE7C3, ::UnityEngine::Color E82EDB15B6C516A7, ::System::Int32 BCDD43F16ECADC69, ::System::Single FAA35AB0909095B9, ::System::Single F1E4038E3D62B066, ::UnityEngine::FontStyle BF5A4BA0841CCB5A, ::System::Boolean F5564DB87300682E, ::System::Boolean F6C9BDA0F34318AB, ::System::Int32 A17DFBDF5E990EAF, ::System::Int32 ACE94FC6F5550FA9, ::UnityEngine::VerticalWrapMode F0F88A7F2B1F036F, ::UnityEngine::HorizontalWrapMode E4DEACF55BC8C9F2, ::System::Boolean FD7E4BBEB8EDD727, ::UnityEngine::TextAnchor B047D8644A566BBB, ::UnityEngine::Vector2 F84850169F2E4D0B, ::UnityEngine::Vector2 AEC1B72B2C624928, ::System::Boolean EEE1952B35EB419D, ::System::Boolean EF53F71163CF1A44, ::UnityEngine::TextGenerationError& BF2D9C596B514F72)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::UnityEngine::Font*, ::UnityEngine::Color, ::System::Int32, ::System::Single, ::System::Single, ::UnityEngine::FontStyle, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Int32, ::UnityEngine::VerticalWrapMode, ::UnityEngine::HorizontalWrapMode, ::System::Boolean, ::UnityEngine::TextAnchor, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Boolean, ::System::Boolean, ::UnityEngine::TextGenerationError&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTGENERATOR_POPULATE_INTERNAL_OFFSET))(this, B672955B96487E21, BB30386B485BE7C3, E82EDB15B6C516A7, BCDD43F16ECADC69, FAA35AB0909095B9, F1E4038E3D62B066, BF5A4BA0841CCB5A, F5564DB87300682E, F6C9BDA0F34318AB, A17DFBDF5E990EAF, ACE94FC6F5550FA9, F0F88A7F2B1F036F, E4DEACF55BC8C9F2, FD7E4BBEB8EDD727, B047D8644A566BBB, F84850169F2E4D0B, AEC1B72B2C624928, EEE1952B35EB419D, EF53F71163CF1A44, BF2D9C596B514F72);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTGENERATOR_FINALIZE_OFFSET))(this);
		}

		::UnityEngine::TextGenerationError PopulateWithError(::System::String* B672955B96487E21, ::UnityEngine::TextGenerationSettings A2EE92131F221271)
		{
			return ((::UnityEngine::TextGenerationError(*)(::PVOID, ::System::String*, ::UnityEngine::TextGenerationSettings))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTGENERATOR_POPULATEWITHERROR_OFFSET))(this, B672955B96487E21, A2EE92131F221271);
		}

		::System::Void Invalidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTGENERATOR_INVALIDATE_OFFSET))(this);
		}

		::UnityEngine::TextGenerationSettings ValidatedSettings(::UnityEngine::TextGenerationSettings A2EE92131F221271)
		{
			return ((::UnityEngine::TextGenerationSettings(*)(::PVOID, ::UnityEngine::TextGenerationSettings))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTGENERATOR_VALIDATEDSETTINGS_OFFSET))(this, A2EE92131F221271);
		}

		::System::Single GetPreferredWidth(::System::String* B672955B96487E21, ::UnityEngine::TextGenerationSettings A2EE92131F221271)
		{
			return ((::System::Single(*)(::PVOID, ::System::String*, ::UnityEngine::TextGenerationSettings))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTGENERATOR_GETPREFERREDWIDTH_OFFSET))(this, B672955B96487E21, A2EE92131F221271);
		}

		::System::Int32 get_lineCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTGENERATOR_GET_LINECOUNT_OFFSET))(this);
		}

		::System::Boolean Populate_Internal_1(::System::String* B672955B96487E21, ::UnityEngine::Font* BB30386B485BE7C3, ::UnityEngine::Color E82EDB15B6C516A7, ::System::Int32 BCDD43F16ECADC69, ::System::Single FAA35AB0909095B9, ::System::Single F1E4038E3D62B066, ::UnityEngine::FontStyle BF5A4BA0841CCB5A, ::System::Boolean F5564DB87300682E, ::System::Boolean F6C9BDA0F34318AB, ::System::Int32 A17DFBDF5E990EAF, ::System::Int32 ACE94FC6F5550FA9, ::System::Int32 F0F88A7F2B1F036F, ::System::Int32 E4DEACF55BC8C9F2, ::System::Boolean FD7E4BBEB8EDD727, ::UnityEngine::TextAnchor B047D8644A566BBB, ::System::Single E16A3E519DE8E40D, ::System::Single F737DA0A112C5DFB, ::System::Single AA414E4016BB378A, ::System::Single B01FB76994786C26, ::System::Boolean EEE1952B35EB419D, ::System::Boolean EF53F71163CF1A44, ::System::UInt32& BF2D9C596B514F72)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::UnityEngine::Font*, ::UnityEngine::Color, ::System::Int32, ::System::Single, ::System::Single, ::UnityEngine::FontStyle, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::UnityEngine::TextAnchor, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::UInt32&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTGENERATOR_POPULATE_INTERNAL_1_OFFSET))(this, B672955B96487E21, BB30386B485BE7C3, E82EDB15B6C516A7, BCDD43F16ECADC69, FAA35AB0909095B9, F1E4038E3D62B066, BF5A4BA0841CCB5A, F5564DB87300682E, F6C9BDA0F34318AB, A17DFBDF5E990EAF, ACE94FC6F5550FA9, F0F88A7F2B1F036F, E4DEACF55BC8C9F2, FD7E4BBEB8EDD727, B047D8644A566BBB, E16A3E519DE8E40D, F737DA0A112C5DFB, AA414E4016BB378A, B01FB76994786C26, EEE1952B35EB419D, EF53F71163CF1A44, BF2D9C596B514F72);
		}

		::System::Collections::Generic::IList_1<::UnityEngine::UILineInfo>* get_lines()
		{
			return ((::System::Collections::Generic::IList_1<::UnityEngine::UILineInfo>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTGENERATOR_GET_LINES_OFFSET))(this);
		}

		static ::System::IntPtr Internal_Create()
		{
			return ((::System::IntPtr(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTGENERATOR_INTERNAL_CREATE_OFFSET))();
		}

		::System::Single GetPreferredHeight(::System::String* B672955B96487E21, ::UnityEngine::TextGenerationSettings A2EE92131F221271)
		{
			return ((::System::Single(*)(::PVOID, ::System::String*, ::UnityEngine::TextGenerationSettings))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTGENERATOR_GETPREFERREDHEIGHT_OFFSET))(this, B672955B96487E21, A2EE92131F221271);
		}

		::UnityEngine::TextGenerationError PopulateAlways(::System::String* B672955B96487E21, ::UnityEngine::TextGenerationSettings A2EE92131F221271)
		{
			return ((::UnityEngine::TextGenerationError(*)(::PVOID, ::System::String*, ::UnityEngine::TextGenerationSettings))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTGENERATOR_POPULATEALWAYS_OFFSET))(this, B672955B96487E21, A2EE92131F221271);
		}

		::System::Void GetCharactersInternal(::System::Object* EB91B59BB605B56A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTGENERATOR_GETCHARACTERSINTERNAL_OFFSET))(this, EB91B59BB605B56A);
		}

		::System::Boolean PopulateWithErrors(::System::String* B672955B96487E21, ::UnityEngine::TextGenerationSettings A2EE92131F221271, ::UnityEngine::GameObject* EFF8DE3240CAF48C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::UnityEngine::TextGenerationSettings, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTGENERATOR_POPULATEWITHERRORS_OFFSET))(this, B672955B96487E21, A2EE92131F221271, EFF8DE3240CAF48C);
		}

		static ::System::Void Internal_Destroy(::System::IntPtr B1A3E144B1059284)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTGENERATOR_INTERNAL_DESTROY_OFFSET))(B1A3E144B1059284);
		}

		::System::Void GetCharacters(::System::Collections::Generic::List_1<::UnityEngine::UICharInfo>* EB91B59BB605B56A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::UICharInfo>*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTGENERATOR_GETCHARACTERS_OFFSET))(this, EB91B59BB605B56A);
		}

		::System::Void GetVertices(::System::Collections::Generic::List_1<::UnityEngine::UIVertex>* F283C7E903021598)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::UIVertex>*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTGENERATOR_GETVERTICES_OFFSET))(this, F283C7E903021598);
		}

		::System::Void GetLinesInternal(::System::Object* B619F75AEEE853EF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTGENERATOR_GETLINESINTERNAL_OFFSET))(this, B619F75AEEE853EF);
		}

		::System::Int32 get_characterCountVisible()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTGENERATOR_GET_CHARACTERCOUNTVISIBLE_OFFSET))(this);
		}

		::System::Collections::Generic::IList_1<::UnityEngine::UIVertex>* get_verts()
		{
			return ((::System::Collections::Generic::IList_1<::UnityEngine::UIVertex>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTGENERATOR_GET_VERTS_OFFSET))(this);
		}

		::UnityEngine::Rect get_rectExtents()
		{
			return ((::UnityEngine::Rect(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTGENERATOR_GET_RECTEXTENTS_OFFSET))(this);
		}

		::System::Boolean Populate(::System::String* B672955B96487E21, ::UnityEngine::TextGenerationSettings A2EE92131F221271)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::UnityEngine::TextGenerationSettings))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTGENERATOR_POPULATE_OFFSET))(this, B672955B96487E21, A2EE92131F221271);
		}

		::System::Void get_rectExtents_Injected(::UnityEngine::Rect& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rect&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTGENERATOR_GET_RECTEXTENTS_INJECTED_OFFSET))(this, B8B007D6F7F41854);
		}

		::System::Collections::Generic::IList_1<::UnityEngine::UICharInfo>* get_characters()
		{
			return ((::System::Collections::Generic::IList_1<::UnityEngine::UICharInfo>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTGENERATOR_GET_CHARACTERS_OFFSET))(this);
		}

		::System::Void GetLines(::System::Collections::Generic::List_1<::UnityEngine::UILineInfo>* B619F75AEEE853EF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::UILineInfo>*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTGENERATOR_GETLINES_OFFSET))(this, B619F75AEEE853EF);
		}
	};
}
