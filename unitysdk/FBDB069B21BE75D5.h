#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A740E30065471293;
namespace System { class String; }
namespace System { class Type; }

#define FBDB069B21BE75D5_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0x145AD1B0)
#define FBDB069B21BE75D5_AF3372991D90D9ED_OFFSET UNITYSDK_OFFSET(0x14554370)
#define FBDB069B21BE75D5__CTOR_OFFSET UNITYSDK_OFFSET(0x145AD280)

inline static constexpr unsigned int FBDB069B21BE75D5_TypeDefinitionIndex = 55085;

class FBDB069B21BE75D5 : public ::System::Object
{
public:
	::A740E30065471293* E26BB4E0075C29A2; // 0x10
	::System::Type* E138AD010E507265; // 0x18
	::System::Int32 F4EA83B33514115C; // 0x20
	::System::Int32 A3FBE3BFEC883444; // 0x24
	::System::Int32 E8959A975840F560; // 0x28

	::System::Void _ctor(::System::Int32 B2F3C238B3ACDE5F, ::System::Int32 BEAE0180F5AAC33D, ::System::Int32 F307948C918EDEAA, ::System::Type* F8AFBE9DCCF75553, ::A740E30065471293* A9381041F1373AA2)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Type*, ::A740E30065471293*))((::PBYTE)hIl2Cpp + FBDB069B21BE75D5__CTOR_OFFSET))(this, B2F3C238B3ACDE5F, BEAE0180F5AAC33D, F307948C918EDEAA, F8AFBE9DCCF75553, A9381041F1373AA2);
	}

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBDB069B21BE75D5_A3B2AC290CF6DAFE_OFFSET))(this);
	}

	::System::Boolean AF3372991D90D9ED(::System::Type* F8AFBE9DCCF75553)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + FBDB069B21BE75D5_AF3372991D90D9ED_OFFSET))(this, F8AFBE9DCCF75553);
	}
};
