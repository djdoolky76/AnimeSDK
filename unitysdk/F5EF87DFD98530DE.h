#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Net::Http { class HttpClient; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define F5EF87DFD98530DE_BF6286DC5675F134_OFFSET UNITYSDK_OFFSET(0x67980E0)
#define F5EF87DFD98530DE_E6AA27F4457E5F57_OFFSET UNITYSDK_OFFSET(0x6797F40)
#define F5EF87DFD98530DE_FBF7980914837A90_OFFSET UNITYSDK_OFFSET(0x6798320)
#define F5EF87DFD98530DE__CCTOR_OFFSET UNITYSDK_OFFSET(0x6798270)
#define F5EF87DFD98530DE__CTOR_OFFSET UNITYSDK_OFFSET(0x67982D0)

inline static constexpr unsigned int F5EF87DFD98530DE_TypeDefinitionIndex = 31590;

class F5EF87DFD98530DE : public ::System::Object
{
public:
	static ::System::Net::Http::HttpClient** StaticGet_BE7004F1B335E218()
	{
		return (::System::Net::Http::HttpClient**)Il2CppClass::FromTypeDefinitionIndex(F5EF87DFD98530DE_TypeDefinitionIndex)->GetStaticField(0x16DF8, 2);
	}
	::System::String* E5406A1372921C88; // 0x10
	::System::String* B44CE7E515D2ED0D; // 0x18
	::System::String* BD00630B32D19BE1; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F5EF87DFD98530DE__CCTOR_OFFSET))();
	}

	::System::Void _ctor(::System::String* BF7082189CD7E87E, ::System::String* AE4DB40A1A88B7F9, ::System::String* F954D1D97EE2940D)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + F5EF87DFD98530DE__CTOR_OFFSET))(this, BF7082189CD7E87E, AE4DB40A1A88B7F9, F954D1D97EE2940D);
	}

	::System::Threading::Tasks::Task_1<::System::String*>* E6AA27F4457E5F57()
	{
		return ((::System::Threading::Tasks::Task_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F5EF87DFD98530DE_E6AA27F4457E5F57_OFFSET))(this);
	}

	::System::Threading::Tasks::Task* BF6286DC5675F134(::System::String* A4C19CAA06F8B520, ::System::String* B483466BB7708E8B, ::System::String* B41EE7B6AF38BBCE)
	{
		return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + F5EF87DFD98530DE_BF6286DC5675F134_OFFSET))(this, A4C19CAA06F8B520, B483466BB7708E8B, B41EE7B6AF38BBCE);
	}

	::System::Threading::Tasks::Task* FBF7980914837A90(::System::String* B483466BB7708E8B, ::System::String* B41EE7B6AF38BBCE)
	{
		return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + F5EF87DFD98530DE_FBF7980914837A90_OFFSET))(this, B483466BB7708E8B, B41EE7B6AF38BBCE);
	}
};
