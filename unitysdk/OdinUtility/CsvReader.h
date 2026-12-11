#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace OdinUtility { class CsvReader_Field; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::IO { class TextReader; }

#define ODINUTILITY_CSVREADER_FILLBUFFER_OFFSET UNITYSDK_OFFSET(0x9C72B30)
#define ODINUTILITY_CSVREADER_GETLINETOOLONGMSG_OFFSET UNITYSDK_OFFSET(0x9C724D0)
#define ODINUTILITY_CSVREADER_GETORADDFIELD_OFFSET UNITYSDK_OFFSET(0x9C72F40)
#define ODINUTILITY_CSVREADER_GETVALUELENGTH_OFFSET UNITYSDK_OFFSET(0x9C738B0)
#define ODINUTILITY_CSVREADER_GET_DELIMITER_OFFSET UNITYSDK_OFFSET(0x9C72620)
#define ODINUTILITY_CSVREADER_GET_FIELDSCOUNT_OFFSET UNITYSDK_OFFSET(0x9C73AE0)
#define ODINUTILITY_CSVREADER_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x9C73AF0)
#define ODINUTILITY_CSVREADER_PROCESSVALUEINBUFFER_OFFSET UNITYSDK_OFFSET(0x9C73390)
#define ODINUTILITY_CSVREADER_READBLOCKANDCHECKEOF_OFFSET UNITYSDK_OFFSET(0x9C73780)
#define ODINUTILITY_CSVREADER_READDELIMTAIL_OFFSET UNITYSDK_OFFSET(0x9C72350)
#define ODINUTILITY_CSVREADER_READQUOTEDFIELDTOEND_OFFSET UNITYSDK_OFFSET(0x9C731E0)
#define ODINUTILITY_CSVREADER_READ_OFFSET UNITYSDK_OFFSET(0x9C72630)
#define ODINUTILITY_CSVREADER_SET_DELIMITER_OFFSET UNITYSDK_OFFSET(0x9C72610)
#define ODINUTILITY_CSVREADER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x9C738A0)
#define ODINUTILITY_CSVREADER__CTOR_OFFSET UNITYSDK_OFFSET(0x9C722B0)

namespace OdinUtility
{
	inline static constexpr unsigned int CsvReader_TypeDefinitionIndex = 22652;

	class CsvReader : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* fields; // 0x10
		::System::IO::TextReader* rdr; // 0x18
		::Il2CppArray<::System::Char>* buffer; // 0x20
		::System::String* _Delimiter_k__BackingField; // 0x28
		::System::Int32 delimLength; // 0x30
		::System::Int32 lineStartPos; // 0x34
		::System::Int32 actualBufferLen; // 0x38
		::System::Int32 linesRead; // 0x3C
		::System::Boolean TrimFields; // 0x40
		::System::Byte _padding0[0x3];
		::System::Int32 fieldsCount; // 0x44
		::System::Int32 bufferLength; // 0x48
		::System::Int32 BufferSize; // 0x4C
		::System::Int32 bufferLoadThreshold; // 0x50

		::System::Void _ctor(::System::IO::TextReader* E014C650586C6693, ::System::String* BD126F9A162EFAC3)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::TextReader*, ::System::String*))((::PBYTE)hIl2Cpp + ODINUTILITY_CSVREADER__CTOR_OFFSET))(this, E014C650586C6693, BD126F9A162EFAC3);
		}

		::System::Void _ctor_1(::System::IO::TextReader* E014C650586C6693)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::TextReader*))((::PBYTE)hIl2Cpp + ODINUTILITY_CSVREADER__CTOR_1_OFFSET))(this, E014C650586C6693);
		}

		::System::Boolean ReadDelimTail(::System::Int32 BE821AEA28752116, ::System::Int32 E4892A5FFDD68370, ::System::Int32& E45CE7A56D9DD493)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ODINUTILITY_CSVREADER_READDELIMTAIL_OFFSET))(this, BE821AEA28752116, E4892A5FFDD68370, E45CE7A56D9DD493);
		}

		::System::String* GetLineTooLongMsg()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODINUTILITY_CSVREADER_GETLINETOOLONGMSG_OFFSET))(this);
		}

		::System::Void set_Delimiter(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ODINUTILITY_CSVREADER_SET_DELIMITER_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Delimiter()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODINUTILITY_CSVREADER_GET_DELIMITER_OFFSET))(this);
		}

		::System::Boolean Read()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ODINUTILITY_CSVREADER_READ_OFFSET))(this);
		}

		::System::Void ProcessValueInBuffer(::System::Int32 B3851F917B499A71, ::System::Action_3<::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32>* FB24A3D5CE80D662)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action_3<::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32>*))((::PBYTE)hIl2Cpp + ODINUTILITY_CSVREADER_PROCESSVALUEINBUFFER_OFFSET))(this, B3851F917B499A71, FB24A3D5CE80D662);
		}

		::System::Int32 ReadQuotedFieldToEnd(::System::Int32 BE821AEA28752116, ::System::Int32 E4892A5FFDD68370, ::System::Boolean B9689A7F8990E926, ::System::Int32& F5A126964B5B7C01)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32&))((::PBYTE)hIl2Cpp + ODINUTILITY_CSVREADER_READQUOTEDFIELDTOEND_OFFSET))(this, BE821AEA28752116, E4892A5FFDD68370, B9689A7F8990E926, F5A126964B5B7C01);
		}

		::System::Int32 ReadBlockAndCheckEof(::Il2CppArray<::System::Char>* BB05D173188559F3, ::System::Int32 BE821AEA28752116, ::System::Int32 E79DE4D13BA0C0E0, ::System::Boolean& B9689A7F8990E926)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::System::Boolean&))((::PBYTE)hIl2Cpp + ODINUTILITY_CSVREADER_READBLOCKANDCHECKEOF_OFFSET))(this, BB05D173188559F3, BE821AEA28752116, E79DE4D13BA0C0E0, B9689A7F8990E926);
		}

		::System::Int32 GetValueLength(::System::Int32 B3851F917B499A71)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ODINUTILITY_CSVREADER_GETVALUELENGTH_OFFSET))(this, B3851F917B499A71);
		}

		::System::Boolean FillBuffer()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ODINUTILITY_CSVREADER_FILLBUFFER_OFFSET))(this);
		}

		::OdinUtility::CsvReader_Field* GetOrAddField(::System::Int32 AD20483381176E7F)
		{
			return ((::OdinUtility::CsvReader_Field*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ODINUTILITY_CSVREADER_GETORADDFIELD_OFFSET))(this, AD20483381176E7F);
		}

		::System::Int32 get_FieldsCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODINUTILITY_CSVREADER_GET_FIELDSCOUNT_OFFSET))(this);
		}

		::System::String* get_Item(::System::Int32 B3851F917B499A71)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ODINUTILITY_CSVREADER_GET_ITEM_OFFSET))(this, B3851F917B499A71);
		}
	};
}
