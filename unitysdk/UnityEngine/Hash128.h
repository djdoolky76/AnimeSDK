#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define UNITYENGINE_HASH128_COMPARETO_1_OFFSET UNITYSDK_OFFSET(0x1507C8C0)
#define UNITYENGINE_HASH128_COMPARETO_OFFSET UNITYSDK_OFFSET(0x1507C7D0)
#define UNITYENGINE_HASH128_COMPUTEFROMPTR_OFFSET UNITYSDK_OFFSET(0x1507C770)
#define UNITYENGINE_HASH128_COMPUTEFROMSTRING_OFFSET UNITYSDK_OFFSET(0x1507C700)
#define UNITYENGINE_HASH128_COMPUTE_1_OFFSET UNITYSDK_OFFSET(0x1507C960)
#define UNITYENGINE_HASH128_COMPUTE_OFFSET UNITYSDK_OFFSET(0x1507C7A0)
#define UNITYENGINE_HASH128_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x1507C930)
#define UNITYENGINE_HASH128_EQUALS_OFFSET UNITYSDK_OFFSET(0x1507C860)
#define UNITYENGINE_HASH128_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1507C710)
#define UNITYENGINE_HASH128_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x1507C910)
#define UNITYENGINE_HASH128_HASH128TOSTRINGIMPL_INJECTED_OFFSET UNITYSDK_OFFSET(0x1507C6F0)
#define UNITYENGINE_HASH128_HASH128TOSTRINGIMPL_OFFSET UNITYSDK_OFFSET(0x1507C6E0)
#define UNITYENGINE_HASH128_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1507C750)
#define UNITYENGINE_HASH128_OP_GREATERTHAN_OFFSET UNITYSDK_OFFSET(0x1507C820)
#define UNITYENGINE_HASH128_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1507C730)
#define UNITYENGINE_HASH128_OP_LESSTHAN_OFFSET UNITYSDK_OFFSET(0x1507C800)
#define UNITYENGINE_HASH128_PARSE_INJECTED_OFFSET UNITYSDK_OFFSET(0x1507C8B0)
#define UNITYENGINE_HASH128_PARSE_OFFSET UNITYSDK_OFFSET(0x1507C880)
#define UNITYENGINE_HASH128_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1507C780)
#define UNITYENGINE_HASH128__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1507C840)
#define UNITYENGINE_HASH128__CTOR_OFFSET UNITYSDK_OFFSET(0x15038F90)

namespace UnityEngine
{
	inline static constexpr unsigned int Hash128_TypeDefinitionIndex = 52550;

	struct alignas(4) Hash128
	{
		::System::UInt64 u64_0; // 0x10
		::System::UInt64 u64_1; // 0x18

		::System::Void _ctor(::System::UInt64 AAE0AE1A43C73471, ::System::UInt64 EBD0D01C4371AAA9)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + UNITYENGINE_HASH128__CTOR_OFFSET))(this, AAE0AE1A43C73471, EBD0D01C4371AAA9);
		}

		::System::Void _ctor_1(::System::UInt32 AF078153BDEDD8CD, ::System::UInt32 ADAC02A63824D4EF, ::System::UInt32 A79B1D1A3EBEADAC, ::System::UInt32 E7AD5784709400F8)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_HASH128__CTOR_1_OFFSET))(this, AF078153BDEDD8CD, ADAC02A63824D4EF, A79B1D1A3EBEADAC, E7AD5784709400F8);
		}

		/*
		static ::System::String* Hash128ToStringImpl(::UnityEngine::Hash128 A558629AC86B2EC8)
		{
			return ((::System::String*(*)(::UnityEngine::Hash128))((::PBYTE)hIl2Cpp + UNITYENGINE_HASH128_HASH128TOSTRINGIMPL_OFFSET))(A558629AC86B2EC8);
		}
		*/

		/*
		static ::System::Void ComputeFromString(::System::String* AB86B43DFE29D347, ::UnityEngine::Hash128& A558629AC86B2EC8)
		{
			return ((::System::Void(*)(::System::String*, ::UnityEngine::Hash128&))((::PBYTE)hIl2Cpp + UNITYENGINE_HASH128_COMPUTEFROMSTRING_OFFSET))(AB86B43DFE29D347, A558629AC86B2EC8);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_HASH128_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::UnityEngine::Hash128 EA613319EBEC614B, ::UnityEngine::Hash128 BF027A72065EFC11)
		{
			return ((::System::Boolean(*)(::UnityEngine::Hash128, ::UnityEngine::Hash128))((::PBYTE)hIl2Cpp + UNITYENGINE_HASH128_OP_INEQUALITY_OFFSET))(EA613319EBEC614B, BF027A72065EFC11);
		}
		*/

		/*
		static ::System::Void ComputeFromPtr(::System::IntPtr AB86B43DFE29D347, ::System::Int32 BE821AEA28752116, ::System::Int32 A8641AFB2F850245, ::System::Int32 BE17878422F9F464, ::UnityEngine::Hash128& A558629AC86B2EC8)
		{
			return ((::System::Void(*)(::System::IntPtr, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Hash128&))((::PBYTE)hIl2Cpp + UNITYENGINE_HASH128_COMPUTEFROMPTR_OFFSET))(AB86B43DFE29D347, BE821AEA28752116, A8641AFB2F850245, BE17878422F9F464, A558629AC86B2EC8);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::UnityEngine::Hash128 EA613319EBEC614B, ::UnityEngine::Hash128 BF027A72065EFC11)
		{
			return ((::System::Boolean(*)(::UnityEngine::Hash128, ::UnityEngine::Hash128))((::PBYTE)hIl2Cpp + UNITYENGINE_HASH128_OP_EQUALITY_OFFSET))(EA613319EBEC614B, BF027A72065EFC11);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_HASH128_TOSTRING_OFFSET))(this);
		}

		/*
		static ::UnityEngine::Hash128 Compute(::System::String* AB86B43DFE29D347)
		{
			return ((::UnityEngine::Hash128(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_HASH128_COMPUTE_OFFSET))(AB86B43DFE29D347);
		}
		*/

		/*
		::System::Int32 CompareTo(::UnityEngine::Hash128 F80D0E884F6BF686)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Hash128))((::PBYTE)hIl2Cpp + UNITYENGINE_HASH128_COMPARETO_OFFSET))(this, F80D0E884F6BF686);
		}
		*/

		/*
		::System::Boolean Equals(::UnityEngine::Hash128 E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Hash128))((::PBYTE)hIl2Cpp + UNITYENGINE_HASH128_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
		*/

		/*
		static ::System::String* Hash128ToStringImpl_Injected(::UnityEngine::Hash128& A558629AC86B2EC8)
		{
			return ((::System::String*(*)(::UnityEngine::Hash128&))((::PBYTE)hIl2Cpp + UNITYENGINE_HASH128_HASH128TOSTRINGIMPL_INJECTED_OFFSET))(A558629AC86B2EC8);
		}
		*/

		/*
		static ::UnityEngine::Hash128 Parse(::System::String* FAEAACE63928AD9A)
		{
			return ((::UnityEngine::Hash128(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_HASH128_PARSE_OFFSET))(FAEAACE63928AD9A);
		}
		*/

		/*
		static ::System::Void Parse_Injected(::System::String* FAEAACE63928AD9A, ::UnityEngine::Hash128& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::System::String*, ::UnityEngine::Hash128&))((::PBYTE)hIl2Cpp + UNITYENGINE_HASH128_PARSE_INJECTED_OFFSET))(FAEAACE63928AD9A, B8B007D6F7F41854);
		}
		*/

		/*
		static ::System::Boolean op_GreaterThan(::UnityEngine::Hash128 EFF1A49B2A0B062F, ::UnityEngine::Hash128 B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::UnityEngine::Hash128, ::UnityEngine::Hash128))((::PBYTE)hIl2Cpp + UNITYENGINE_HASH128_OP_GREATERTHAN_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 CompareTo_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_HASH128_COMPARETO_1_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_LessThan(::UnityEngine::Hash128 EFF1A49B2A0B062F, ::UnityEngine::Hash128 B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::UnityEngine::Hash128, ::UnityEngine::Hash128))((::PBYTE)hIl2Cpp + UNITYENGINE_HASH128_OP_LESSTHAN_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get_isValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_HASH128_GET_ISVALID_OFFSET))(this);
		}

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_HASH128_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::UnityEngine::Hash128 Compute_1(::PVOID AB86B43DFE29D347, ::System::UInt64 F0C4195D45FF4AC5)
		{
			return ((::UnityEngine::Hash128(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + UNITYENGINE_HASH128_COMPUTE_1_OFFSET))(AB86B43DFE29D347, F0C4195D45FF4AC5);
		}
		*/
	};
}
