#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Globalization/CompareOptions.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Globalization { class SortKey; }

#define MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_APPENDBUFFERPRIMITIVE_OFFSET UNITYSDK_OFFSET(0x142A6D70)
#define MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_APPENDCJKEXTENSION_OFFSET UNITYSDK_OFFSET(0x142A7600)
#define MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_APPENDKANA_OFFSET UNITYSDK_OFFSET(0x142A7690)
#define MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_APPENDLEVEL5_OFFSET UNITYSDK_OFFSET(0x142A6CD0)
#define MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_APPENDNORMAL_OFFSET UNITYSDK_OFFSET(0x142A6B30)
#define MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_GETOPTIMIZEDLENGTH_OFFSET UNITYSDK_OFFSET(0x142A7400)
#define MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_GETRESULTANDRESET_OFFSET UNITYSDK_OFFSET(0x142A75D0)
#define MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_GETRESULT_OFFSET UNITYSDK_OFFSET(0x142A6E00)
#define MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x142A7480)
#define MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_RESET_OFFSET UNITYSDK_OFFSET(0x142A7460)
#define MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER__CTOR_OFFSET UNITYSDK_OFFSET(0x142A6B20)

namespace Mono::Globalization::Unicode
{
	inline static constexpr unsigned int SortKeyBuffer_TypeDefinitionIndex = 42670;

	class SortKeyBuffer : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Byte>* l2b; // 0x10
		::Il2CppArray<::System::Byte>* l4tb; // 0x18
		::Il2CppArray<::System::Byte>* l5b; // 0x20
		::Il2CppArray<::System::Byte>* l4sb; // 0x28
		::Il2CppArray<::System::Byte>* l3b; // 0x30
		::Il2CppArray<::System::Byte>* l1b; // 0x38
		::Il2CppArray<::System::Byte>* l4kb; // 0x40
		::System::String* source; // 0x48
		::Il2CppArray<::System::Byte>* l4wb; // 0x50
		::System::Int32 l1; // 0x58
		::System::Int32 l4s; // 0x5C
		::System::Int32 l4w; // 0x60
		::System::Int32 lcid; // 0x64
		::System::Int32 l5; // 0x68
		::System::Int32 l2; // 0x6C
		::System::Globalization::CompareOptions options; // 0x70
		::System::Int32 l4k; // 0x74
		::System::Int32 l4t; // 0x78
		::System::Int32 l3; // 0x7C
		::System::Boolean frenchSorted; // 0x80
		::System::Boolean frenchSort; // 0x81
		::System::Boolean processLevel2; // 0x82

		::System::Void _ctor(::System::Int32 B84E71878319A94F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER__CTOR_OFFSET))(this, B84E71878319A94F);
		}

		::System::Void AppendNormal(::System::Byte AF949F9195C8A1B0, ::System::Byte F9CD98B1A85F7746, ::System::Byte A5AC909EA90082B7, ::System::Byte E0CC0FE282C1131C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Byte, ::System::Byte, ::System::Byte, ::System::Byte))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_APPENDNORMAL_OFFSET))(this, AF949F9195C8A1B0, F9CD98B1A85F7746, A5AC909EA90082B7, E0CC0FE282C1131C);
		}

		::System::Globalization::SortKey* GetResult()
		{
			return ((::System::Globalization::SortKey*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_GETRESULT_OFFSET))(this);
		}

		::System::Int32 GetOptimizedLength(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 E79DE4D13BA0C0E0, ::System::Byte B4A7C8BA7EECA1DB)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Byte))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_GETOPTIMIZEDLENGTH_OFFSET))(this, AB86B43DFE29D347, E79DE4D13BA0C0E0, B4A7C8BA7EECA1DB);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_RESET_OFFSET))(this);
		}

		::System::Void Initialize(::System::Globalization::CompareOptions ACC27FDF5E202582, ::System::Int32 B84E71878319A94F, ::System::String* F26414C46C419C55, ::System::Boolean A1EE3A0E6A09246D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Globalization::CompareOptions, ::System::Int32, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_INITIALIZE_OFFSET))(this, ACC27FDF5E202582, B84E71878319A94F, F26414C46C419C55, A1EE3A0E6A09246D);
		}

		::System::Globalization::SortKey* GetResultAndReset()
		{
			return ((::System::Globalization::SortKey*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_GETRESULTANDRESET_OFFSET))(this);
		}

		::System::Void AppendCJKExtension(::System::Byte BB99F16E3DD315C8, ::System::Byte BF7A6C91579CE092)
		{
			return ((::System::Void(*)(::PVOID, ::System::Byte, ::System::Byte))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_APPENDCJKEXTENSION_OFFSET))(this, BB99F16E3DD315C8, BF7A6C91579CE092);
		}

		::System::Void AppendBufferPrimitive(::System::Byte E195662459BB85EA, ::Il2CppArray<::System::Byte>*& E660328B60F6370A, ::System::Int32& EBADD5DC61C49BBF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Byte, ::Il2CppArray<::System::Byte>*&, ::System::Int32&))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_APPENDBUFFERPRIMITIVE_OFFSET))(this, E195662459BB85EA, E660328B60F6370A, EBADD5DC61C49BBF);
		}

		::System::Void AppendLevel5(::System::Byte AF949F9195C8A1B0, ::System::Byte F9CD98B1A85F7746)
		{
			return ((::System::Void(*)(::PVOID, ::System::Byte, ::System::Byte))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_APPENDLEVEL5_OFFSET))(this, AF949F9195C8A1B0, F9CD98B1A85F7746);
		}

		::System::Void AppendKana(::System::Byte AF949F9195C8A1B0, ::System::Byte F9CD98B1A85F7746, ::System::Byte A5AC909EA90082B7, ::System::Byte E0CC0FE282C1131C, ::System::Boolean AC8F4D2C1DD50536, ::System::Byte E5E4F35517585A9B, ::System::Boolean A744359011AA236A, ::System::Boolean F73B348506F7DB60)
		{
			return ((::System::Void(*)(::PVOID, ::System::Byte, ::System::Byte, ::System::Byte, ::System::Byte, ::System::Boolean, ::System::Byte, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_APPENDKANA_OFFSET))(this, AF949F9195C8A1B0, F9CD98B1A85F7746, A5AC909EA90082B7, E0CC0FE282C1131C, AC8F4D2C1DD50536, E5E4F35517585A9B, A744359011AA236A, F73B348506F7DB60);
		}
	};
}
