#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class DownloadFileInfo; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define BHHADOFNOEC___C_GFABGEDOANA_OFFSET UNITYSDK_OFFSET(0x142079C0)
#define BHHADOFNOEC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14207970)
#define BHHADOFNOEC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x142079B0)

inline static constexpr unsigned int BHHADOFNOEC___c_TypeDefinitionIndex = 91832;

class BHHADOFNOEC___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BHHADOFNOEC___c_TypeDefinitionIndex)->GetStaticField(0x408A0);
	}
	static ::System::Func_2<::MoleMole::DownloadFileInfo*, ::System::Boolean>** StaticGet___9__7_0()
	{
		return (::System::Func_2<::MoleMole::DownloadFileInfo*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(BHHADOFNOEC___c_TypeDefinitionIndex)->GetStaticField(0x408A8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BHHADOFNOEC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHHADOFNOEC___C__CTOR_OFFSET))(this);
	}

	::System::Boolean GFABGEDOANA(::MoleMole::DownloadFileInfo* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::DownloadFileInfo*))((::PBYTE)hIl2Cpp + BHHADOFNOEC___C_GFABGEDOANA_OFFSET))(this, CLNKAKKJGIA);
	}
};
