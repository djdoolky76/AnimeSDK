#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FCCC2D86B0EA4BD8_B88A01617F18D00D_OFFSET UNITYSDK_OFFSET(0x13CBE650)
#define FCCC2D86B0EA4BD8_BCAB29DB56B01E3D_OFFSET UNITYSDK_OFFSET(0x13CBE520)

inline static constexpr unsigned int FCCC2D86B0EA4BD8_TypeDefinitionIndex = 60782;

class FCCC2D86B0EA4BD8 : public ::System::Object
{
public:
	static ::System::String* BCAB29DB56B01E3D(::System::String* ED98CF975E7FF3B0, ::System::Collections::Generic::List_1<::System::String*>* E2ECE206B70B4AE2)
	{
		return ((::System::String*(*)(::System::String*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + FCCC2D86B0EA4BD8_BCAB29DB56B01E3D_OFFSET))(ED98CF975E7FF3B0, E2ECE206B70B4AE2);
	}

	static ::System::Int32 B88A01617F18D00D(::System::String* BF834F5665C88EA2, ::System::String* E127E220E7FA5ED0)
	{
		return ((::System::Int32(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + FCCC2D86B0EA4BD8_B88A01617F18D00D_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
	}
};
