#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FE56335AA8CFADA2_NlpBodyData;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections { class IEnumerator; }

#define FE56335AA8CFADA2_A1998B52712EDFB7_OFFSET UNITYSDK_OFFSET(0xA724940)
#define FE56335AA8CFADA2_B001A3AB83ED3265_1_OFFSET UNITYSDK_OFFSET(0xA724510)
#define FE56335AA8CFADA2_B001A3AB83ED3265_OFFSET UNITYSDK_OFFSET(0xA7243E0)
#define FE56335AA8CFADA2_E8301F7A274ACE41_OFFSET UNITYSDK_OFFSET(0xA724820)
#define FE56335AA8CFADA2__CTOR_OFFSET UNITYSDK_OFFSET(0xA7243D0)

inline static constexpr unsigned int FE56335AA8CFADA2_TypeDefinitionIndex = 25907;

class FE56335AA8CFADA2 : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_AFA9E5B229890EC7()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FE56335AA8CFADA2_TypeDefinitionIndex)->GetStaticField(0x768C, 1);
	}
	// static const ::System::Int32 EBAB49EED0E2C3F3 = 0x4; // 0x0
	// static const ::System::Boolean AB759E843B9FDDE7 = 0x0; // 0x0
	// static const ::System::String* F5A00129B31EBC0C; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE56335AA8CFADA2__CTOR_OFFSET))(this);
	}

	static ::System::Int32 B001A3AB83ED3265(::System::String* A4F77F67D85541F1, ::System::Int32 BF5A6931772DE230, ::System::Action_1<::System::String*>* BF13A1A710717AD3)
	{
		return ((::System::Int32(*)(::System::String*, ::System::Int32, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + FE56335AA8CFADA2_B001A3AB83ED3265_OFFSET))(A4F77F67D85541F1, BF5A6931772DE230, BF13A1A710717AD3);
	}

	static ::System::Collections::IEnumerator* E8301F7A274ACE41(::System::String* F5A00129B31EBC0C, ::System::String* A75578962033A1D2, ::System::Int32 BF5A6931772DE230, ::System::Action_1<::System::String*>* BF13A1A710717AD3)
	{
		return ((::System::Collections::IEnumerator*(*)(::System::String*, ::System::String*, ::System::Int32, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + FE56335AA8CFADA2_E8301F7A274ACE41_OFFSET))(F5A00129B31EBC0C, A75578962033A1D2, BF5A6931772DE230, BF13A1A710717AD3);
	}

	static ::System::Int32 B001A3AB83ED3265_1(::FE56335AA8CFADA2_NlpBodyData* AB86B43DFE29D347, ::System::Int32 BF5A6931772DE230, ::System::Action_1<::System::String*>* BF13A1A710717AD3)
	{
		return ((::System::Int32(*)(::FE56335AA8CFADA2_NlpBodyData*, ::System::Int32, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + FE56335AA8CFADA2_B001A3AB83ED3265_1_OFFSET))(AB86B43DFE29D347, BF5A6931772DE230, BF13A1A710717AD3);
	}

	static ::System::Int32 A1998B52712EDFB7()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + FE56335AA8CFADA2_A1998B52712EDFB7_OFFSET))();
	}
};
