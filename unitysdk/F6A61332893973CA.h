#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/F6A61332893973CA_E202642EC1E28212.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }

#define F6A61332893973CA_A757E7387F172579_OFFSET UNITYSDK_OFFSET(0x9E0EA30)
#define F6A61332893973CA__CCTOR_OFFSET UNITYSDK_OFFSET(0x9E0E9E0)

inline static constexpr unsigned int F6A61332893973CA_TypeDefinitionIndex = 23035;

class F6A61332893973CA : public ::System::Object
{
public:
	static ::System::Collections::Generic::Stack_1<::System::Collections::Generic::List_1<::System::Int64>*>** StaticGet_E9F88DA3564AE5D6()
	{
		return (::System::Collections::Generic::Stack_1<::System::Collections::Generic::List_1<::System::Int64>*>**)Il2CppClass::FromTypeDefinitionIndex(F6A61332893973CA_TypeDefinitionIndex)->GetStaticField(0x93A0, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F6A61332893973CA__CCTOR_OFFSET))();
	}

	static ::F6A61332893973CA_E202642EC1E28212 A757E7387F172579(::System::Collections::Generic::List_1<::System::Int64>*& E35136D3F9C59332)
	{
		return ((::F6A61332893973CA_E202642EC1E28212(*)(::System::Collections::Generic::List_1<::System::Int64>*&))((::PBYTE)hIl2Cpp + F6A61332893973CA_A757E7387F172579_OFFSET))(E35136D3F9C59332);
	}
};
