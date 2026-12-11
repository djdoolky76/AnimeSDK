#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class UnknownField; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }

#define GOOGLE_PROTOBUF_UNKNOWNFIELDSET_ADDORREPLACEFIELD_OFFSET UNITYSDK_OFFSET(0x13C40B20)
#define GOOGLE_PROTOBUF_UNKNOWNFIELDSET_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x13C3C9F0)
#define GOOGLE_PROTOBUF_UNKNOWNFIELDSET_CLONE_OFFSET UNITYSDK_OFFSET(0x13C3C880)
#define GOOGLE_PROTOBUF_UNKNOWNFIELDSET_EQUALS_OFFSET UNITYSDK_OFFSET(0x13C42530)
#define GOOGLE_PROTOBUF_UNKNOWNFIELDSET_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x13C41B70)
#define GOOGLE_PROTOBUF_UNKNOWNFIELDSET_GETORADDFIELD_OFFSET UNITYSDK_OFFSET(0x13C40A00)
#define GOOGLE_PROTOBUF_UNKNOWNFIELDSET_HASFIELD_OFFSET UNITYSDK_OFFSET(0x13C41A00)
#define GOOGLE_PROTOBUF_UNKNOWNFIELDSET_MERGEFIELDFROM_1_OFFSET UNITYSDK_OFFSET(0x13C3CDF0)
#define GOOGLE_PROTOBUF_UNKNOWNFIELDSET_MERGEFIELDFROM_OFFSET UNITYSDK_OFFSET(0x13C406B0)
#define GOOGLE_PROTOBUF_UNKNOWNFIELDSET_MERGEFIELD_OFFSET UNITYSDK_OFFSET(0x13C418B0)
#define GOOGLE_PROTOBUF_UNKNOWNFIELDSET_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x13C40E50)
#define GOOGLE_PROTOBUF_UNKNOWNFIELDSET_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x13C3CFD0)
#define GOOGLE_PROTOBUF_UNKNOWNFIELDSET_MERGEGROUPFROM_OFFSET UNITYSDK_OFFSET(0x13C3B880)
#define GOOGLE_PROTOBUF_UNKNOWNFIELDSET_WRITETO_OFFSET UNITYSDK_OFFSET(0x13C3BEC0)
#define GOOGLE_PROTOBUF_UNKNOWNFIELDSET__CTOR_OFFSET UNITYSDK_OFFSET(0x13C40CF0)

namespace Google::Protobuf
{
	inline static constexpr unsigned int UnknownFieldSet_TypeDefinitionIndex = 55982;

	class UnknownFieldSet : public ::System::Object
	{
	public:
		::System::Collections::Generic::IDictionary_2<::System::Int32, ::Google::Protobuf::UnknownField*>* fields; // 0x10
		::Google::Protobuf::UnknownField* lastField; // 0x18
		::System::Int32 lastFieldNumber; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_UNKNOWNFIELDSET__CTOR_OFFSET))(this);
		}

		::System::Void MergeGroupFrom(::Google::Protobuf::ParseContext& B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_UNKNOWNFIELDSET_MERGEGROUPFROM_OFFSET))(this, B3A520062982CAA4);
		}

		::Google::Protobuf::UnknownField* GetOrAddField(::System::Int32 AE15C5AA9A92795E)
		{
			return ((::Google::Protobuf::UnknownField*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_UNKNOWNFIELDSET_GETORADDFIELD_OFFSET))(this, AE15C5AA9A92795E);
		}

		::System::Boolean MergeFieldFrom(::Google::Protobuf::ParseContext& B3A520062982CAA4)
		{
			return ((::System::Boolean(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_UNKNOWNFIELDSET_MERGEFIELDFROM_OFFSET))(this, B3A520062982CAA4);
		}

		static ::Google::Protobuf::UnknownFieldSet* Clone(::Google::Protobuf::UnknownFieldSet* EA7DFFDE8620248D)
		{
			return ((::Google::Protobuf::UnknownFieldSet*(*)(::Google::Protobuf::UnknownFieldSet*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_UNKNOWNFIELDSET_CLONE_OFFSET))(EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::WriteContext& B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_UNKNOWNFIELDSET_WRITETO_OFFSET))(this, B3A520062982CAA4);
		}

		::Google::Protobuf::UnknownFieldSet* MergeField(::System::Int32 AE15C5AA9A92795E, ::Google::Protobuf::UnknownField* AFE21B5EA2CE9E97)
		{
			return ((::Google::Protobuf::UnknownFieldSet*(*)(::PVOID, ::System::Int32, ::Google::Protobuf::UnknownField*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_UNKNOWNFIELDSET_MERGEFIELD_OFFSET))(this, AE15C5AA9A92795E, AFE21B5EA2CE9E97);
		}

		static ::Google::Protobuf::UnknownFieldSet* MergeFieldFrom_1(::Google::Protobuf::UnknownFieldSet* E391B3948401EEE9, ::Google::Protobuf::ParseContext& B3A520062982CAA4)
		{
			return ((::Google::Protobuf::UnknownFieldSet*(*)(::Google::Protobuf::UnknownFieldSet*, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_UNKNOWNFIELDSET_MERGEFIELDFROM_1_OFFSET))(E391B3948401EEE9, B3A520062982CAA4);
		}

		::Google::Protobuf::UnknownFieldSet* AddOrReplaceField(::System::Int32 AE15C5AA9A92795E, ::Google::Protobuf::UnknownField* AFE21B5EA2CE9E97)
		{
			return ((::Google::Protobuf::UnknownFieldSet*(*)(::PVOID, ::System::Int32, ::Google::Protobuf::UnknownField*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_UNKNOWNFIELDSET_ADDORREPLACEFIELD_OFFSET))(this, AE15C5AA9A92795E, AFE21B5EA2CE9E97);
		}

		static ::Google::Protobuf::UnknownFieldSet* MergeFrom(::Google::Protobuf::UnknownFieldSet* E391B3948401EEE9, ::Google::Protobuf::UnknownFieldSet* EA7DFFDE8620248D)
		{
			return ((::Google::Protobuf::UnknownFieldSet*(*)(::Google::Protobuf::UnknownFieldSet*, ::Google::Protobuf::UnknownFieldSet*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_UNKNOWNFIELDSET_MERGEFROM_OFFSET))(E391B3948401EEE9, EA7DFFDE8620248D);
		}

		::System::Boolean HasField(::System::Int32 AFE21B5EA2CE9E97)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_UNKNOWNFIELDSET_HASFIELD_OFFSET))(this, AFE21B5EA2CE9E97);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_UNKNOWNFIELDSET_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_UNKNOWNFIELDSET_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::UnknownFieldSet* MergeFrom_1(::Google::Protobuf::UnknownFieldSet* EA7DFFDE8620248D)
		{
			return ((::Google::Protobuf::UnknownFieldSet*(*)(::PVOID, ::Google::Protobuf::UnknownFieldSet*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_UNKNOWNFIELDSET_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::System::Object* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_UNKNOWNFIELDSET_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
