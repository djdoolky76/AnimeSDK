#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine::Networking { class UnityWebRequest; }

#define A315D10E5E62C14A_A19CAF52D2F7E970_OFFSET UNITYSDK_OFFSET(0xD1E5D60)
#define A315D10E5E62C14A_A1F107D9725EDF05_OFFSET UNITYSDK_OFFSET(0xD1E5BB0)
#define A315D10E5E62C14A_BC31A4150A3B7C23_OFFSET UNITYSDK_OFFSET(0xD1E60C0)
#define A315D10E5E62C14A_EA30EBDAFBF6E956_OFFSET UNITYSDK_OFFSET(0xD1E5E00)
#define A315D10E5E62C14A_FD58EB93241AC9A1_OFFSET UNITYSDK_OFFSET(0xD1E6020)

inline static constexpr unsigned int A315D10E5E62C14A_TypeDefinitionIndex = 17591;

class A315D10E5E62C14A : public ::System::Object
{
public:
	static ::System::String** StaticGet_E32965D882B548D0()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(A315D10E5E62C14A_TypeDefinitionIndex)->GetStaticField(0x10770, 2);
	}

	static ::System::Void A1F107D9725EDF05(::UnityEngine::Networking::UnityWebRequest* A194BD6D5025FD8A)
	{
		return ((::System::Void(*)(::UnityEngine::Networking::UnityWebRequest*))((::PBYTE)hIl2Cpp + A315D10E5E62C14A_A1F107D9725EDF05_OFFSET))(A194BD6D5025FD8A);
	}

	static ::System::String* A19CAF52D2F7E970()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + A315D10E5E62C14A_A19CAF52D2F7E970_OFFSET))();
	}

	static ::System::Void EA30EBDAFBF6E956(::System::String* B4A4ADC9C7216334, ::System::String* F954D1D97EE2940D)
	{
		return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + A315D10E5E62C14A_EA30EBDAFBF6E956_OFFSET))(B4A4ADC9C7216334, F954D1D97EE2940D);
	}

	static ::System::Boolean BC31A4150A3B7C23()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + A315D10E5E62C14A_BC31A4150A3B7C23_OFFSET))();
	}

	static ::System::Void FD58EB93241AC9A1()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A315D10E5E62C14A_FD58EB93241AC9A1_OFFSET))();
	}
};
