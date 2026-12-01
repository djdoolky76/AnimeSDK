#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigHollowNpc; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }

#define PFLDBBHJJKM___C_DNPBGGMMOHC_OFFSET UNITYSDK_OFFSET(0x1802BC30)
#define PFLDBBHJJKM___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x1802BC40)
#define PFLDBBHJJKM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1802BBE0)
#define PFLDBBHJJKM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1802BC20)

inline static constexpr unsigned int PFLDBBHJJKM___c_TypeDefinitionIndex = 44001;

class PFLDBBHJJKM___c : public ::System::Object
{
public:
	static ::System::Func_1<::MoleMole::Config::ConfigHollowNpc*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigHollowNpc*>**)Il2CppClass::FromTypeDefinitionIndex(PFLDBBHJJKM___c_TypeDefinitionIndex)->GetStaticField(0x47CC0);
	}
	static ::System::Action_1<::MoleMole::Config::ConfigHollowNpc*>** StaticGet___9__2_1()
	{
		return (::System::Action_1<::MoleMole::Config::ConfigHollowNpc*>**)Il2CppClass::FromTypeDefinitionIndex(PFLDBBHJJKM___c_TypeDefinitionIndex)->GetStaticField(0x47CC8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PFLDBBHJJKM___c_TypeDefinitionIndex)->GetStaticField(0x47CD0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PFLDBBHJJKM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFLDBBHJJKM___C__CTOR_OFFSET))(this);
	}

	::System::Void DNPBGGMMOHC(::MoleMole::Config::ConfigHollowNpc* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowNpc*))((::PBYTE)hIl2Cpp + PFLDBBHJJKM___C_DNPBGGMMOHC_OFFSET))(this, HBJOMBHDEDL);
	}

	::MoleMole::Config::ConfigHollowNpc* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::ConfigHollowNpc*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFLDBBHJJKM___C_IMIGBAIBALI_OFFSET))(this);
	}
};
