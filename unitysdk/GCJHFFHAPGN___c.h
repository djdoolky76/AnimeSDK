#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CDDHIGHIFMF;
class GCJHFFHAPGN;
namespace MoleMole::GalGame { class GalPlayableNodeBase; }

#define GCJHFFHAPGN___C_ALMOAOFLKEO_OFFSET UNITYSDK_OFFSET(0x1682DB50)
#define GCJHFFHAPGN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1682DB00)
#define GCJHFFHAPGN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1682DB40)

inline static constexpr unsigned int GCJHFFHAPGN___c_TypeDefinitionIndex = 39262;

class GCJHFFHAPGN___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GCJHFFHAPGN___c_TypeDefinitionIndex)->GetStaticField(0x46680);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GCJHFFHAPGN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCJHFFHAPGN___C__CTOR_OFFSET))(this);
	}

	::CDDHIGHIFMF* ALMOAOFLKEO(::GCJHFFHAPGN* GNPEADLBJEE, ::MoleMole::GalGame::GalPlayableNodeBase* HBJOMBHDEDL)
	{
		return ((::CDDHIGHIFMF*(*)(::PVOID, ::GCJHFFHAPGN*, ::MoleMole::GalGame::GalPlayableNodeBase*))((::PBYTE)hIl2Cpp + GCJHFFHAPGN___C_ALMOAOFLKEO_OFFSET))(this, GNPEADLBJEE, HBJOMBHDEDL);
	}
};
