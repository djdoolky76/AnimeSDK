#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EGJNBLPDPEC;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Converter_2; }

#define MOLEMOLE_CONFIG_INDEXFILEREF___C_PGKMMNODPME_OFFSET UNITYSDK_OFFSET(0x1DCB62B0)
#define MOLEMOLE_CONFIG_INDEXFILEREF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1DCB6260)
#define MOLEMOLE_CONFIG_INDEXFILEREF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1DCB62A0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int IndexFileRef___c_TypeDefinitionIndex = 66134;

	class IndexFileRef___c : public ::System::Object
	{
	public:
		static ::System::Converter_2<::EGJNBLPDPEC*, ::System::String*>** StaticGet___9__0_0()
		{
			return (::System::Converter_2<::EGJNBLPDPEC*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(IndexFileRef___c_TypeDefinitionIndex)->GetStaticField(0x46EC0);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IndexFileRef___c_TypeDefinitionIndex)->GetStaticField(0x46EC8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_INDEXFILEREF___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_INDEXFILEREF___C__CTOR_OFFSET))(this);
		}

		::System::String* PGKMMNODPME(::EGJNBLPDPEC* DNDEDPBHDOD)
		{
			return ((::System::String*(*)(::PVOID, ::EGJNBLPDPEC*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_INDEXFILEREF___C_PGKMMNODPME_OFFSET))(this, DNDEDPBHDOD);
		}
	};
}
