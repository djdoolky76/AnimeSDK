#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CJJCONBOEJH;
class PCJIINIIBNN;
namespace MoleMole { class TextureSheetData; }
namespace MoleMole::MiniGame::TartarusHounds::View { class ViewEntityGame; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define BKFIHAFMLPH_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x1401CC30)
#define BKFIHAFMLPH_BALOFJJIFFO_OFFSET UNITYSDK_OFFSET(0x1401CDA0)
#define BKFIHAFMLPH_BIMJINBACKC_OFFSET UNITYSDK_OFFSET(0x1401CAE0)
#define BKFIHAFMLPH_EEHGFBDDAEN_OFFSET UNITYSDK_OFFSET(0x1401D0C0)
#define BKFIHAFMLPH_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1401CF50)
#define BKFIHAFMLPH__CTOR_OFFSET UNITYSDK_OFFSET(0x1401CAD0)

inline static constexpr unsigned int BKFIHAFMLPH_TypeDefinitionIndex = 81685;

class BKFIHAFMLPH : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::PCJIINIIBNN*>* CAKKLELICKM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKFIHAFMLPH__CTOR_OFFSET))(this);
	}

	::System::Void BIMJINBACKC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKFIHAFMLPH_BIMJINBACKC_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BKFIHAFMLPH_APNOPDLLKKA_OFFSET))(this, HILCHFMJCHO);
	}

	::System::Void BALOFJJIFFO(::MoleMole::TextureSheetData* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::TextureSheetData*))((::PBYTE)hIl2Cpp + BKFIHAFMLPH_BALOFJJIFFO_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void KBMCCJFGBFI(::CJJCONBOEJH* FIJNGJOELLN, ::MoleMole::MiniGame::TartarusHounds::View::ViewEntityGame* EMJLAEOOPON, ::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* MBDKAGOKGMJ)
	{
		return ((::System::Void(*)(::PVOID, ::CJJCONBOEJH*, ::MoleMole::MiniGame::TartarusHounds::View::ViewEntityGame*, ::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + BKFIHAFMLPH_KBMCCJFGBFI_OFFSET))(this, FIJNGJOELLN, EMJLAEOOPON, MBDKAGOKGMJ);
	}

	::System::Void EEHGFBDDAEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKFIHAFMLPH_EEHGFBDDAEN_OFFSET))(this);
	}
};
