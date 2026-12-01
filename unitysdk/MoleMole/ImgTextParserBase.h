#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace UnityEngine::UI::Extension { class UIImgText; }

#define MOLEMOLE_IMGTEXTPARSERBASE_APAJNHCDALG_OFFSET UNITYSDK_OFFSET(0x1AD3CA60)
#define MOLEMOLE_IMGTEXTPARSERBASE_DNPEKOKKIPB_OFFSET UNITYSDK_OFFSET(0x1AD3C9F0)
#define MOLEMOLE_IMGTEXTPARSERBASE_FGBDLJNBHFN_OFFSET UNITYSDK_OFFSET(0x1AD3C950)
#define MOLEMOLE_IMGTEXTPARSERBASE_HHAHCOJKKNG_OFFSET UNITYSDK_OFFSET(0x1AD3C040)
#define MOLEMOLE_IMGTEXTPARSERBASE_SETCOLOR_OFFSET UNITYSDK_OFFSET(0x1AD3BEA0)
#define MOLEMOLE_IMGTEXTPARSERBASE_SETKEY_OFFSET UNITYSDK_OFFSET(0x1AD3C2C0)
#define MOLEMOLE_IMGTEXTPARSERBASE_SETTEXTFUNCNOTCLEARFUNC_OFFSET UNITYSDK_OFFSET(0x1AD3C380)
#define MOLEMOLE_IMGTEXTPARSERBASE_SETTEXTFUNC_OFFSET UNITYSDK_OFFSET(0x1AD3C200)
#define MOLEMOLE_IMGTEXTPARSERBASE_SETTEXTNOTCLEARFUNC_OFFSET UNITYSDK_OFFSET(0x1AD3C760)
#define MOLEMOLE_IMGTEXTPARSERBASE_SETTEXT_OFFSET UNITYSDK_OFFSET(0x1AD3C570)
#define MOLEMOLE_IMGTEXTPARSERBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD3C9A0)

namespace MoleMole
{
	inline static constexpr unsigned int ImgTextParserBase_TypeDefinitionIndex = 51034;

	class ImgTextParserBase : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::String* oriText; // 0x18
		::UnityEngine::UI::Extension::UIImgText* HCIHIAOGJLC; // 0x20
		::System::Boolean DABEFLEPENJ; // 0x28
		::System::Byte _padding0[0x7];
		::System::Func_1<::System::String*>* ONECIOJBILJ; // 0x30
		::System::String* FPLIEHFIEFG; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_IMGTEXTPARSERBASE__CTOR_OFFSET))(this);
		}

		::System::Void SetColor(::UnityEngine::Color FMPOIEBNLFK)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MOLEMOLE_IMGTEXTPARSERBASE_SETCOLOR_OFFSET))(this, FMPOIEBNLFK);
		}

		::System::Void SetTextFunc(::System::Func_1<::System::String*>* LHIIPOCBFOC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_1<::System::String*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_IMGTEXTPARSERBASE_SETTEXTFUNC_OFFSET))(this, LHIIPOCBFOC);
		}

		::System::Void SetKey(::System::String* GJAIDBBKNBF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_IMGTEXTPARSERBASE_SETKEY_OFFSET))(this, GJAIDBBKNBF);
		}

		::System::Void SetTextFuncNotClearFunc(::System::Func_1<::System::String*>* LHIIPOCBFOC, ::System::Boolean PLLKPHJAIAN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_1<::System::String*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_IMGTEXTPARSERBASE_SETTEXTFUNCNOTCLEARFUNC_OFFSET))(this, LHIIPOCBFOC, PLLKPHJAIAN);
		}

		::System::Void SetText(::System::String* KGCEBLMAJAJ, ::System::Boolean PLLKPHJAIAN)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_IMGTEXTPARSERBASE_SETTEXT_OFFSET))(this, KGCEBLMAJAJ, PLLKPHJAIAN);
		}

		::System::Void SetTextNotClearFunc(::System::String* KGCEBLMAJAJ, ::System::Boolean PLLKPHJAIAN)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_IMGTEXTPARSERBASE_SETTEXTNOTCLEARFUNC_OFFSET))(this, KGCEBLMAJAJ, PLLKPHJAIAN);
		}

		::System::String* FGBDLJNBHFN(::System::String* KGCEBLMAJAJ)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_IMGTEXTPARSERBASE_FGBDLJNBHFN_OFFSET))(this, KGCEBLMAJAJ);
		}

		::System::String* DNPEKOKKIPB()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_IMGTEXTPARSERBASE_DNPEKOKKIPB_OFFSET))(this);
		}

		::UnityEngine::UI::Extension::UIImgText* HHAHCOJKKNG()
		{
			return ((::UnityEngine::UI::Extension::UIImgText*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_IMGTEXTPARSERBASE_HHAHCOJKKNG_OFFSET))(this);
		}

		::System::String* APAJNHCDALG()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_IMGTEXTPARSERBASE_APAJNHCDALG_OFFSET))(this);
		}
	};
}
