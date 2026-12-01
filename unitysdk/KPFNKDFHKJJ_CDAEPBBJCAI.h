#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIWindowController; }
namespace System { template <typename T> class Func_1; }

#define KPFNKDFHKJJ_CDAEPBBJCAI_POLBAHFJIGG_OFFSET UNITYSDK_OFFSET(0x14AF53B0)
#define KPFNKDFHKJJ_CDAEPBBJCAI__CTOR_OFFSET UNITYSDK_OFFSET(0x14AF53A0)

inline static constexpr unsigned int KPFNKDFHKJJ_CDAEPBBJCAI_TypeDefinitionIndex = 67428;

class KPFNKDFHKJJ_CDAEPBBJCAI : public ::System::Object
{
public:
	::System::Func_1<::MoleMole::UIWindowController*>* IFBHDMDKOHA; // 0x10
	::MoleMole::UIWindowController* KBOLAOHHOPB; // 0x18
	::System::Boolean HCKFMCCMKOP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPFNKDFHKJJ_CDAEPBBJCAI__CTOR_OFFSET))(this);
	}

	::System::Void POLBAHFJIGG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPFNKDFHKJJ_CDAEPBBJCAI_POLBAHFJIGG_OFFSET))(this);
	}
};
