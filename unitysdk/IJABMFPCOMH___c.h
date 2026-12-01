#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IJMNHMEIOCH;
namespace System { template <typename T> class Comparison_1; }

#define IJABMFPCOMH___C_PBNCNINGBMF_OFFSET UNITYSDK_OFFSET(0x169A9AE0)
#define IJABMFPCOMH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x169A9A90)
#define IJABMFPCOMH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x169A9AD0)

inline static constexpr unsigned int IJABMFPCOMH___c_TypeDefinitionIndex = 88920;

class IJABMFPCOMH___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IJABMFPCOMH___c_TypeDefinitionIndex)->GetStaticField(0x51D80);
	}
	static ::System::Comparison_1<::IJMNHMEIOCH*>** StaticGet___9__2_0()
	{
		return (::System::Comparison_1<::IJMNHMEIOCH*>**)Il2CppClass::FromTypeDefinitionIndex(IJABMFPCOMH___c_TypeDefinitionIndex)->GetStaticField(0x51D88);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IJABMFPCOMH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJABMFPCOMH___C__CTOR_OFFSET))(this);
	}

	::System::Int32 PBNCNINGBMF(::IJMNHMEIOCH* CLNKAKKJGIA, ::IJMNHMEIOCH* NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::IJMNHMEIOCH*, ::IJMNHMEIOCH*))((::PBYTE)hIl2Cpp + IJABMFPCOMH___C_PBNCNINGBMF_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
