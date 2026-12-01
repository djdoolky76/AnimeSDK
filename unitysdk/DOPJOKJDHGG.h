#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class TypeTextComponent_NADMNALMEBE; }
namespace System { class String; }
namespace UnityEngine::UI { class Text; }

#define DOPJOKJDHGG_ECMPDPHOPFO_OFFSET UNITYSDK_OFFSET(0x1965E060)
#define DOPJOKJDHGG_LFJKHKAGBLK_OFFSET UNITYSDK_OFFSET(0x1965DBD0)
#define DOPJOKJDHGG_ODLKCLANMBB_OFFSET UNITYSDK_OFFSET(0x1965DDE0)
#define DOPJOKJDHGG_PGKFEMPAHEF_OFFSET UNITYSDK_OFFSET(0x1965E2A0)

inline static constexpr unsigned int DOPJOKJDHGG_TypeDefinitionIndex = 78986;

class DOPJOKJDHGG : public ::System::Object
{
public:
	static ::System::Void LFJKHKAGBLK(::UnityEngine::UI::Text* GAOKKAEKNOE)
	{
		return ((::System::Void(*)(::UnityEngine::UI::Text*))((::PBYTE)hIl2Cpp + DOPJOKJDHGG_LFJKHKAGBLK_OFFSET))(GAOKKAEKNOE);
	}

	static ::System::Void ODLKCLANMBB(::UnityEngine::UI::Text* GAOKKAEKNOE, ::System::String* KGCEBLMAJAJ, ::System::Single OBGNHPKGLKP, ::MoleMole::TypeTextComponent_NADMNALMEBE* IBMFCDDPEBO)
	{
		return ((::System::Void(*)(::UnityEngine::UI::Text*, ::System::String*, ::System::Single, ::MoleMole::TypeTextComponent_NADMNALMEBE*))((::PBYTE)hIl2Cpp + DOPJOKJDHGG_ODLKCLANMBB_OFFSET))(GAOKKAEKNOE, KGCEBLMAJAJ, OBGNHPKGLKP, IBMFCDDPEBO);
	}

	static ::System::Boolean ECMPDPHOPFO(::UnityEngine::UI::Text* GAOKKAEKNOE)
	{
		return ((::System::Boolean(*)(::UnityEngine::UI::Text*))((::PBYTE)hIl2Cpp + DOPJOKJDHGG_ECMPDPHOPFO_OFFSET))(GAOKKAEKNOE);
	}

	static ::System::Void PGKFEMPAHEF(::UnityEngine::UI::Text* GAOKKAEKNOE, ::System::String* KGCEBLMAJAJ, ::System::String* MKCNAALKMCI, ::System::Single OBGNHPKGLKP, ::MoleMole::TypeTextComponent_NADMNALMEBE* IBMFCDDPEBO)
	{
		return ((::System::Void(*)(::UnityEngine::UI::Text*, ::System::String*, ::System::String*, ::System::Single, ::MoleMole::TypeTextComponent_NADMNALMEBE*))((::PBYTE)hIl2Cpp + DOPJOKJDHGG_PGKFEMPAHEF_OFFSET))(GAOKKAEKNOE, KGCEBLMAJAJ, MKCNAALKMCI, OBGNHPKGLKP, IBMFCDDPEBO);
	}
};
