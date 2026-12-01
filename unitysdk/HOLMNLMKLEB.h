#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Object.h"

class KEDCOKJFHKA;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HOLMNLMKLEB_CJHOIBDAAOM_OFFSET UNITYSDK_OFFSET(0xD00F3E0)
#define HOLMNLMKLEB_FMHDLDANCJF_OFFSET UNITYSDK_OFFSET(0xD00F050)
#define HOLMNLMKLEB_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0xD00F350)
#define HOLMNLMKLEB__CTOR_OFFSET UNITYSDK_OFFSET(0xD00EFD0)

inline static constexpr unsigned int HOLMNLMKLEB_TypeDefinitionIndex = 46777;

class HOLMNLMKLEB : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::KEDCOKJFHKA*>* KEFMKCPHOLB; // 0x10
	::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>* MKGDNCCICON; // 0x18
	::System::Action* IMOEPEFCCHA; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOLMNLMKLEB__CTOR_OFFSET))(this);
	}

	::HOLMNLMKLEB* FMHDLDANCJF(::MoleMole::HollowChessboard::HollowCell KDGLIEKCDJB)
	{
		return ((::HOLMNLMKLEB*(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + HOLMNLMKLEB_FMHDLDANCJF_OFFSET))(this, KDGLIEKCDJB);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOLMNLMKLEB_MJPNJNDNLIE_OFFSET))(this);
	}

	::KEDCOKJFHKA* CJHOIBDAAOM()
	{
		return ((::KEDCOKJFHKA*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOLMNLMKLEB_CJHOIBDAAOM_OFFSET))(this);
	}
};
