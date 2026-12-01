#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }

#define KIDKOFMIGEI___C_NHKFAGBDAIO_OFFSET UNITYSDK_OFFSET(0x15B5F720)
#define KIDKOFMIGEI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15B5F6D0)
#define KIDKOFMIGEI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15B5F710)

inline static constexpr unsigned int KIDKOFMIGEI___c_TypeDefinitionIndex = 86800;

class KIDKOFMIGEI___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KIDKOFMIGEI___c_TypeDefinitionIndex)->GetStaticField(0x34B30);
	}
	static ::System::Comparison_1<::System::UInt64>** StaticGet___9__31_0()
	{
		return (::System::Comparison_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(KIDKOFMIGEI___c_TypeDefinitionIndex)->GetStaticField(0x34B38);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KIDKOFMIGEI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIDKOFMIGEI___C__CTOR_OFFSET))(this);
	}

	::System::Int32 NHKFAGBDAIO(::System::UInt64 GOGJODBCPHH, ::System::UInt64 LFNGCGMMHGK)
	{
		return ((::System::Int32(*)(::PVOID, ::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + KIDKOFMIGEI___C_NHKFAGBDAIO_OFFSET))(this, GOGJODBCPHH, LFNGCGMMHGK);
	}
};
